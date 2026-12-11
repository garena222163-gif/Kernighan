#include <stdio.h>
/* лiчить символи вводу; 1-а версiя */
main()
{
long nc;
nc = 0;
while (getchar() != EOF)
++nc;
printf("%ld\n", nc);
}