#include <stdio.h>
int getline1(char M[], int lim);
int fcopy(char toM[], int Max_size);

char name[50];
FILE *f;
int fcopy(char toM[], int Max_size)
{
    int i;
    printf("Enter the file name:\n");
    getline1(name,Max_size);
    if((f = fopen(name, "r")) == NULL)
    {
        printf("Can`t open the file\n");
        return 0;
    }
    for(i = 0; i < (Max_size - 1) && feof(f) == 0; i++)
    {
        toM[i] = fgetc(f);
    }
    toM[i] = '\0';
    fclose(f);
    return 0;
}

int getline1(char M[], int lim)
{
    int c,i;
    for(i=0;i<lim-1 && (c=getchar())!=EOF && c!='\n';++i)
    {
        M[i]=c;
    }
    M[i]='\0';
        return i;
}

