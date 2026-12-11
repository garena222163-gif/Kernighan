#include <stdio.h>

#define IN 1 //Програма у середині слова
#define OUT 0 //Програма поза словом

int main ()
{
    int W, H, c, i, state;
    int size[10];
        state = OUT;

    for(i = 0; i <= 9; i++)
        size[i] = 0;

    for(i = 0; i <= 9; i = i + 2)   //Задаємо ширину стовбчика для всіх слів = 3 знаки "="
        size[i] = 3;
        i = 0;
        
    while((c = getchar()) != EOF)  //Рахуємо довжину слова і записуємо її в масив    
        if(c == ' ' || c == '\n' || c == '\t')
            state = OUT;               
        else if(state == OUT && i == 0)
        {
            state = IN;
            i = 1;
            ++size[i];
        }
        else if (state == OUT)
        {
            state = IN;
            i = i + 2;
            ++size[i];
        }
        else
            ++size[i];
        
    for(i = 0; size[i] != 0; --size[i])
        printf("_");
    for(i = 1; size[i] != 0; --size[i])
        printf("\n| |");
       

}