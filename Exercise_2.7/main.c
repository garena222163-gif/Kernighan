#include <stdio.h>

unsigned invert_own(x,p,n)
{
    return (x ^ ((1u<<n)-1)<<(p+1-n) )
}