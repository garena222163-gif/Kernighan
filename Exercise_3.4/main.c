#include <stdio.h>
#include <ctype.h>


void itoa(int n, char s[])
{
    int i, sign, digit;
    sign = n; /* виявити знак */
    i = 0;
    
    do {     
        digit = n % 10;       /* отримати цифру в кінці */
        s[i++] = digit + '0'; /* записати значення цифри у форматі ascii */
    } while ((n /= 10) != 0); /* видалити  цифру в кінці*/

    if (sign < 0)
        s[i++] = '-';
    s[i] = '\0';
    reverse(s);
}
