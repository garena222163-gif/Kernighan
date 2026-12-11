#include <stdio.h>

#define MAX 100

void main ()
{
char s1[MAX], s2[MAX], s3[MAX] = {0};
char (*ptr1)[MAX] = &s1;
char (*ptr2)[MAX] = &s2;
char (*ptr3)[MAX] = &s3;
int i1, i2;
int cross = 0; // Вказує чи знак першого масиву збігається з будь-яким знаком другого масиву 
printf("Enter s1\n");
scanf("%s", *ptr1);

printf("Enter s2\n");
scanf("%s", *ptr2);

for (i1 = 0; s1[i1] != '\0';i1++) // Цикл перебору значень першого масиву
    {
    for (i2 = 0; s2[i2] != '\0'; i2++) // Цикл перебору значень другого масиву
        {
        if (s1[i1] == s2[i2]) // Порівняння значень
            cross = 1;
        }
    if (cross == 0)
            s3[i1] = s1[i1];
    cross = 0;
    }
printf("s1:%s\ns2:%s\ns3:%s\n%d", *ptr1,*ptr2,*ptr3,cross);
}