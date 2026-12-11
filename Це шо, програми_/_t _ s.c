#include <stdio.h>
#define MAX 1000

char M1[MAX],M2[MAX];

int main()
{
    int i,x;
    char c;
    i = 0;
    while((c = getchar()) != '\n' && c != EOF)
    {
        if (c == '\t')
        {
            for (x = 0;x != 4; ++x)
            {
                M1[i] = '_';
                i++;
            }
        }
        else
        {
            M1[i] = c;
            ++i;
        }
    }
    printf("%s\n", M1);
}