#include <stdio.h>
#include <ctype.h>

void itoa(int n, char s[], int lenth)
{
    int i, sign, digit;
    sign = n; /* виявити знак */

    i = lenth - 1;

    s[lenth] = '\0';
    
    do {     
        digit = n % 10;       /* отримати цифру в кінці */
        s[i--] = digit + '0'; /* записати значення цифри у форматі ascii */
    } while ((n /= 10) != 0); /* видалити  цифру в кінці*/
    
    if (sign < 0 && i >= 0)
        s[i--] = '-';

    while (i >= 0)
        s[i--] = '.';
}

int main (void){
    char s[50];
    int n, lenth;

    printf("Enter n;");
    scanf("%d", &n);
    printf("Enter lenth;");
    scanf("%d", &lenth);
    itoa(n, s, lenth);
    printf("%s\n", s);
}