#include <stdio.h>
#include <string.h>
#define MAX 1000 //Максимум символів у рядку

int getline_s(char to[],int maxsigns);
void reverse_s(char M[],char Mto[]);
char M1[MAX];
char M2[MAX];


int main()
{
    while (M1 != EOF)
    {
        printf("Enter your len:");
        getline_s(M1,MAX);
        reverse_s(M1,M2);
        printf("reversed = %s\n\n", M2);
        memset( M1, '\0', 1000);
        memset( M2, '\0', 1000);
    }
    return 0;
}

int getline_s (char to[], int maxsigns)
{
    int i;
    char c;
    i = 0;
    while((c = getchar()) != '\n')
    {
        to[i] = c;
        ++i;
    }
    to[i] = '\0';
        return 0;
}

void reverse_s(char M[], char Mto[])
{
    int i,x;
    x = 0;
    for(i = 0; M[i] != '\0';++i)
    {
        ;
    }
    --i;
    for(i;i != 0;--i)
        {
            Mto[x] = M[i];
            ++x;
        }
        Mto[x] = M[i];
}



