#include <ctype.h>
#include "getch_ungetch.h"
#include "config.h"

extern int sp;       /* наступна вiльна позицiя у стеку */
extern double val[]; /* стек значень */
static int return_c = EOF;

/* push: проштовхування у стек значень */
void push(double f)
{
    if (sp < MAXVAL)
        val[sp++] = f;
    else
        printf("error: stack full, can't push %g\n", f);
}

/* pop: виштовхнути i повернути верхнє значення зi стеку */
double pop(void)
{
    if (sp > 0)
        return val[--sp];
    else
    {
        printf("error: stack empty\n");
        return 0.0;
    }
}

int getch(void);
void ungetch(int);

/* getop: отримати наступний знак або числовий операнд */
int getop(char s[])

{
    int i, c;
    if (return_c != EOF && return_c != ' ' && return_c != '\t') /*  Якщо приватна змінна не пуста, то використовуємо символ з неї */
    {
        c = return_c;
        return_c = EOF;
    }    
    else
    {
        while ((s[0] = c = getch()) == ' ' || c == '\t')
        ;
    }
    s[1] = '\0';
    if (!isdigit(c) && c != '.')
        return c; /* не є числом */
    i = 0;
    if (isdigit(c)) /* зберегти частину, що є цiлим */
        while (isdigit(s[++i] = c = getch()))
            ;
    if (c == '.') /* зберегти дробову частину */
        while (isdigit(s[++i] = c = getch()))
            ;
    s[i] = '\0';
    if (c != EOF)
        return_c = c; /* Зберігаємо зайвий прочитаний символ до приватної змінної функці */
    return NUMBER;
}
