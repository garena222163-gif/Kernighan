/**
 * @file htf_sac.c
 * @brief HtF SAC functions
 * 
 * @copyright Copyright (c) 2026 Ajax Systems, All Rights Reserved.
 */

#include <htf_sac.h>
#include <htf.h>
#include <sac.h>
#include <object.h>
#include <jwl3_common.h>
#include <on_board_fire_base_api.h>

__attribute__((used)) static size_t htf_sac_prepare_config(uint8_t *payload, size_t payload_sz) {
	if (!payload) {
		return 0;
	}
	const struct list_sac *list =
			jwl3_find_list_sac(OBJTYPE_ON_BOARD_FIRE_BASE, SUBTYPE_NONE, 0, TAB_SAC_CONFIG);
	if (!list) {
		ALOG_WARN("No config list");
		return 0;
	}

	const uint8_t cfg_sz = sac_get_payload_sz(list, TAB_SAC_CONFIG);
	if (cfg_sz > payload_sz) {
		ALOG_WARN("Config larger than max payload");
		return 0;
	}

	const struct device *d = obj_get_on_board_fire_base_obj();
	foreach_sac_tab(struct config_sac, tab, list) {
		if (!tab->get_u32) {
			ALOG_WARN("No config getter");
			continue;
		}
		uint32_t value = tab->get_u32(d);
		if (tab->invert) {
			value ^= 1;
		}
		sac_set(payload, &value, tab->bitnum, tab->size);
	}
	ALOG_SPEW("Send config sz %d", cfg_sz);
	return cfg_sz;
}

static void htf_sac_event_new(struct obj_hdr *obj_hdr, const struct sac_event_ctx *ctx, bool is_jwl,
		bool is_alarm) {
	if (!ctx->event) {
		return;
	}
	if (is_jwl) {
		jwl_event_new(is_alarm, ctx->event, ctx->value, obj_hdr);
	} else {
		event_new(ctx->event, ctx->value, obj_hdr, is_alarm);
	}
}

static void htf_sac_handler(const struct htf_hdr *hdr, const uint8_t *payload) {
	if ((hdr->type != HTF_ALARM && hdr->type != HTF_STATUS) || !payload || !hdr->payload_sz) {
		return;
	}
	bool is_alarm = hdr->type == HTF_ALARM;
	enum tab_sac_type sac_type = is_alarm ? TAB_SAC_ALARM : TAB_SAC_STATUS;
	ALOG_SPEW(is_alarm ? "Recived alarm" : "Recived status");

	const struct list_sac *list =
			jwl3_find_list_sac(OBJTYPE_ON_BOARD_FIRE_BASE, SUBTYPE_NONE, 0, sac_type);
	if (!list) {
		return;
	}

	const uint8_t pld_sz = sac_get_payload_sz(list, sac_type);
	if (pld_sz != hdr->payload_sz) {
		ALOG_WARN("Wrong payload size");
		return;
	}

	struct obj_hdr *obj_hdr = obj_get_on_board_fire_base_hdr();
	if (is_alarm) {
		foreach_sac_tab(struct alarm_sac, tab, list) {
			struct sac_event_ctx ctx = {0};
			sac_get_alarm_event(list, tab, (uint8_t *)payload, &ctx);
			htf_sac_event_new(obj_hdr, &ctx, tab->jwl_event, true);
		}
	} else {
		foreach_sac_tab(struct status_sac, tab, list) {
			struct sac_event_ctx ctx = {0};
			sac_get_status_event(list, tab, (uint8_t *)payload, &ctx);
			htf_sac_event_new(obj_hdr, &ctx, tab->jwl_event, false);
		}
	}
}
FUNCTION_LIST_APPEND(htf_proceed, htf_sac_handler);

err_t htf_sac_send_config(void) {
	uint8_t payload[4] = {00,32,00,00};
	size_t payload_sz = 4;
	
	if (payload_sz == 0) {
		return ERR_NODATA;
	}
	htf_send(HTF_CONFIG, payload, payload_sz);
	return ERR_OK;
}
