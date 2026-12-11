#include <stdio.h>
#define MAX 1000

char M1[MAX], M2[MAX];
int getline1(void);
void copy1(void);
int len, longest;

void main()
{
    len = longest = 0;
    while (getline1(M1) > 0)
    {
        if (len > longest)
        {
            longest = len;
            copy1(void);
        }
    }
    printf("longest - %s\n", M2);
}

int getline1 (void)
{
    int i;
    char c;
    i = c = 0;
    while ((c = getchar()) != EOF && c != '\n')
    {
        M1[i] = c;
        ++i;
    }
    if (c == '\n')
    {
        M1[i] = c;
        ++i;
    }
len = i;
return i;
}

void copy1(void)
{
    int i,x;
    i = 0;
    x = 0;
    while(M1[i] != '\n')
    {
        M2[x] = M1[i];
        ++i;
        ++x;
    }
}
