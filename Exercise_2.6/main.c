#include <stdio.h>

unsigned setbits_own(unsigned x, unsigned y, int p, int n)
{
    unsigned result;
    x = x & ~((1u<<n)-1<<(p+1-n));
    y = (y & (((1u<<n)-1))<<(p+1-n));
    result = x | y;
    return (result);

}