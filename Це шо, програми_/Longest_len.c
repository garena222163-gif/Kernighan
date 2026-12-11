#include <stdio.h>
#define MAX 1000

char M1[MAX], M2[MAX];
int getline1(char to[]);
void copy1(char to[],char from[]);

void main()
{
    int longest, len;
    len = longest = 0;
    while ((len = getline1(M1)) > 0 && len != EOF)
    {
        if (len > longest)
        {
            longest = len;
            copy1(M2,M1);
        }
    }
    printf("longest - %s\n", M2);
}

int getline1 (char to[])
{
    int i;
    char c;
    i = c = 0;
    while ((c = getchar()) != EOF && c != '\n')
    {
        to[i] = c;
        ++i;
    }
    if (c == '\n')
    {
        to[i] = c;
        ++i;
    }
return i;
}

void copy1(char to[],char from[])
{
    int i,x;
    i = 0;
    x = 0;
    while(M1[i] != '\n')
    {
        to[x] = from[i];
        ++i;
        ++x;
    }
}
