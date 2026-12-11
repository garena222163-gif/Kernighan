#include "my_functions.h"
#include <stdio.h>
#include <math.h>
#define MAX 12

int x; // Нижня границя розміру данних
long int y; // Верхня границя розміру данних
int main()
{
    char SS = 0; // Знакова чи не знакова змінна
    int Type = 0; // Тип змінної

    printf("Виберіть тип данних: 1 - short int, 2 - long int, 3 - int, 4 - char\n");
    scanf("%d", &Type);
    if(Type != 4)
    {
    printf("Знаковий тип данних? y/n\n");
    SS = getchar();
    scanf("%c", &SS);
    }
    if(Type == 1)
    {
        if(SS == 'n')
        {
            x = 0;
            y = pow(2,16) - 1;
            printf("Від %d до %ld\n", x,y);
        }
        if(SS == 'y')
        {
            x = (pow(2,16)/2) - pow(2,16);
            y = (pow(2,16)/2) -1;
            printf("Від %d до %ld\n", x,y);
        }
    }
    if(Type == 2)
    {
        if(SS == 'n')
        {
            x = 0;
            y = pow(2,32) - 1;
            printf("Від %d до %ld\n", x,y);
        }
        if(SS == 'y')
        {
            x = (pow(2,32)/2) - pow(2,32);
            y = (pow(2,32)/2) -1;
            printf("Від %d до %ld\n", x,y);
        }
    }
    if(Type == 3)
    {
        if(SS == 'n')
        {
            x = 0;
            y = pow(2,16) - 1;
            printf("Від %d до %ld(16 розрядів)\n", x,y);
        }
        if(SS == 'y')
        {
            x = (pow(2,16)/2) - pow(2,16);
            y = (pow(2,16)/2) -1;
            printf("Від %d до %ld(16 розрядів)\n", x,y);
        }
        if(SS == 'n')
        {
            x = 0;
            y = pow(2,32) - 1;
            printf("Від %d до %ld(32 розряди)\n", x,y);
        }
        if(SS == 'y')
        {
            x = (pow(2,32)/2) - pow(2,32);
            y = (pow(2,32)/2) -1;
            printf("Від %d до %ld(32 розряди)\n", x,y);
        }
    }
    if(Type == 4)
    {
            x = 0;
            y = pow(2,8) - 1;
            printf("Від %d до %ld\n", x,y);
    }
return 0;
    
}
