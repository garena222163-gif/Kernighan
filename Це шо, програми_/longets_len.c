#include <stdio.h>
#define MAXLINE 1000 //Максимальна довжина рядка

int getline1(char line[], int maxline);
void copy(char to[], char from[]);

int main()
{
    int len; //довжина поточного рядка
    int max; //найбільша знайдена довжина
    char line[MAXLINE]; //останній введений рядок
    char longest[MAXLINE]; //найбільший знайдений рядок

    max = 0;
    while ((len=getline1(line, MAXLINE))>0)

    if (len > max)
        {
            max=len;
            copy(longest,line);
        }
                printf("len=%d\n", len);

    if (max>0)
        printf("\n%s", longest);

return 0;
}

int getline1(char s[], int lim)
{
    int c,i;
    for(i=0;i<lim-1 && (c=getchar())!=EOF && c!='\n';++i)
        s[i]=c;
    if(c=='\n')
        {
            s[i]=c;
            ++i;
        }
    s[i]='\0';
        return i;
}

void copy(char to[],char from[])
{
    int i;
    for(i=0;from[i]!='\0';++i)
        to[i]=from[i];
    // while(from[i]!='\0')
    // {
    //     to[i]=from[i];
    //     ++i;
    // }
}
