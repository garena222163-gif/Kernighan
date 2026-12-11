#include <stdio.h>
#define MAX 1000

int getline1(char M[], int lim);
void copy(char toM[], char fromM[]); // Функція копіювання з видаленням коментарів
char name[50], M1[MAX], M2[MAX];
int x;

int main()
{
    int i,x;
    char ch;
    FILE *fp1,*fp2;
    printf("Enter the file name:\n");
    getline1(name,MAX);
    if((fp1 = fopen(name, "r")) == NULL)  // Зчитуємо і додаємо вміст файлу в масив M1
    {
        printf("Can`t open the file\n");
        return 0;
    }
    for(i = 0; i < (MAX - 1) && (feof(fp1) == 0) ; i++)
    {
        M1[i] = fgetc(fp1);
    }
    if(feof(fp1) == 1)
    {
        M1[i] = '\0';
    }
    fclose(fp1);
    copy(M2,M1);
    fp1 = fopen(name, "w"); //Відкриваємо файл для запису, його вміст буде втрачено
    i = 0;
    while(M2[i] != '\0')
    {
        fputc(M2[i], fp1);
        i++;
    }
    fclose(fp1);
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

void copy(char toM[], char fromM[])
{
    int i;
    int ns; //к-сть пробілів
    i = ns = 0;
    while((fromM[i] != EOF))
    {
        if(fromM[i] == '/')
        {
            for(i; fromM[i] != '\n';i++)
            {
                ;
            }
        }
        if(fromM[i] == ' ')
        {
            ns++;
            i++;
        }
        else if (fromM[i] == '\n')
        {
            toM[x] = fromM[i];
            i++;
            x++;
            ns = 0;
        }
        else
        {
            if(ns != 0)
            {
            toM[x] = fromM[i - ns];
            x++;
            ns = 0;
            }
            toM[x] = fromM[i];
            i++;
            x++;
        }
    toM[x] = '\0';
    }
}
