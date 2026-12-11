#include <stdio.h>
int matching_parentheses(int max_size, char character1, char character2);

int matching_parentheses(int max_size, char character1, char character2)
{
    int i = 0;
    int p_open = 0; // Вказує чи були відкриті дужки
    extern char M1[];
    while(i < (max_size - 1) && M1[i] != '\0')
    {
    if(M1[i] == character1)
        {
            p_open++;
        }
    if(M1[i] == character2)
        {
            p_open--;
        }
    i++;
    }
    if(p_open > 0)
    {
        printf("Error. ''%c'' are not closed\n", character1);
        return 1;
    }
    if(p_open < 0)
    {
        printf("Error. Extra ''%c''\n", character2);
        return 1;
    }
    if(p_open == 0)
    {
        return 0;
    }
}
