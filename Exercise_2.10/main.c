#include <stdio.h>

char lower_new(int c)
{
    return (c>='A'&&c<='Z')?(c+'a'-'A'):c;
}

void main ()
{
    int c=getchar();
    c=lower_new(c);
    printf("%c\n", c);
}