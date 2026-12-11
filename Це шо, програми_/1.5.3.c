#include <stdio.h>
#include <string.h>

main ()

{ 
    int c;
    while ((c = getchar()) != EOF){
    if (c == '\t')
        printf(" ∖t");
    if (c == ' ')
        printf(" space");
    if (c == '\\')
        printf(" \\\\");
        }
}
