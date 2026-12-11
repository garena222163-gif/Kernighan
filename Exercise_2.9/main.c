#include <stdio.h>

int faster_bitcount(unsigned x)
{
    int i=0;
    while(x!=0)
    {
        x&=(x-1);
            i++;
    }
    printf("%d\n", i);
}

void main ()
{
    unsigned x=10;
    faster_bitcount(x);
}

