#include <stdio.h>

int main ()
{
int c, another, i;
int digits[3];

for(i = 0; i <= 2; i++)
    digits[i] = 0;

while((c = getchar()) != EOF)
{
    if (c == '1')
        ++digits[0];
    else if (c == 's')
        ++digits[1];
    else if (c == 'w')
        ++digits[2];
    else 
        ++another;
}

    printf("\nЗнак '1' - %d", digits[0]);
    printf("\nЗнак 's' - %d\n", digits[1]);
    printf("Знак 'w' - %d\n", digits[2]);
    printf("Інші знаки - %d\n", another);
}