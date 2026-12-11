#include <stdio.h>

int main() 
	
	#define VALUE_START 10 /* Початкове значення */
	#define VALUE_END 0 /* Кінечне значення */
	#define STEP 1 /* Крок */
	#define KMtoMT 1000 /* Кілометри в  метри*/
	#define KMtoML 0.6214 /* Кілометри в милі*/

		{
				int km;
		printf("%s %s\t %s\n", "Кілометри", "Метри", "Милі");

		for (km = VALUE_START; km >= VALUE_END; km = km - STEP)
				printf("%9d %5d %4.3f\n", km, km*KMtoMT, km*KMtoML);

		}
		
		
		
