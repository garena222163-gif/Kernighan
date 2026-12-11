#include <ctype.h>
#include <stdio.h>
#include <math.h>

/* atof: перетворює s у число подвiйної точностi */

double atof(char s[]);


int main(void){
    char s[100];
    double number;
    
    printf("Enter s\n:");
    scanf("%s", s);

    number = atof(s);
    printf("%f\n", number);
}


double atof(char s[])
{
    double val, power;
    int i, sign, n, sign_pow;
    for (i = 0; isspace(s[i]); i++) /* пропустити пробiли */
        ;
    sign = (s[i] == '-') ? -1 : 1;
    if (s[i] == '+' || s[i] == '-')
        i++;
    for (val = 0.0; isdigit(s[i]); i++)
        val = 10.0 * val + (s[i] - '0');
    if (s[i] == '.')
        i++;
    for (power = 1.0; isdigit(s[i]); i++)
    {
        val = 10.0 * val + (s[i] - '0');
        power *= 10.0;
    }
    if (s[i] == 'e' || s[i] == 'E')
        i++;
    sign_pow = (s[i] == '-') ? -1 : 1;
    if (s[i] == '+' || s[i] == '-')
        i++;        
    for(n = 0; isdigit(s[i]); i++)
            n = 10 * n + (s[i] - '0');    
    return (sign * val / power) * pow(10.0, (sign_pow * n));
}
