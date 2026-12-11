#include <stdio.h>
#define MAX 1000 // Довжина рядка
#define LEN80 80 // Поріг довжини для виводу знаків

int getline1(char masiv[], int maxsigns); 
int copy(char to[],char from[], int ad);


int main ()
{
    int c,i;
    int ad;
    int len; //Довжина останього введеного рядка
    char M_Actual[MAX];
    char M1[MAX];

    ad=0;
    for(i=0;i<MAX-1;++i)
        M1[i]=0;

    while((len=getline1(M_Actual, MAX))>0) // вводимо рядок і зберігаємо його в тимчасовий масив

    if (len>LEN80)
    {
        ad=copy(M1,M_Actual,ad);
    }
    printf("\nРядки довше ніж 80 символів :\n%s\n",M1);
}

int copy(char to[], char from[], int ad)
{
    int i;
    for(i=0;from[i]!='\0';++i)
    {
        to[ad]=from[i];
        ++ad;
    }
    return ad;
}

int getline1(char masiv[], int maxsigns)
{
    int c,i;
    i=0;
    while(i<maxsigns-1 && (c=getchar()) !=EOF && c!='\n')
        {
            masiv[i]=c;
            ++i;
        }
    if (c=='\n')
        {
        masiv[i]=c;
            ++i;
        }
    masiv[i]='\0';
    return 0;
}
