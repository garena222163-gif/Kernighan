#include <stdio.h>

int main ()
#define OUT 1 //В середині слова
#define IN 0 //Поза словом

{

int c, state;
state = OUT;
    while((c = getchar()) != EOF)
{
        if (c == ' ' || c == '\n' || c == '\t')
            state = OUT;
               
        if (state == OUT)
            {
            state = IN;
            printf("\n%c", c);
            }
        else if (state == IN)
            printf("%c", c);
        
}
            
}