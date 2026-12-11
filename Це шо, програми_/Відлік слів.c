#include <stdio.h>

#define IN 1 //Програма знаходиться в середині слова
#define OUT 0 //Програма поза словом
//Рахує знаки, слова, рядки 
int main ()
{
int words, signs, lines, c, state;

    words = signs = 0;
    lines = 1;
    state = OUT;
    while ((c = getchar()) != EOF) {
            signs++;
        if (c == '\n')
            lines++;
        if (c == '\n' || c == ' ' || c == '\t')
            state = OUT;   
        else if (state == OUT)
            {
                state = IN;
                words++;
            }
    }
printf("\nК-сть знаків -  %d", signs);
printf("\nК-сть слів -  %d", words);
printf("\nК-сть рядків -  %d\n", lines);
}