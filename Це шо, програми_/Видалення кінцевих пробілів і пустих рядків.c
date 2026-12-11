#include <stdio.h>
#define MAX 1000 //Максимум символів у рядку

int getline1(char masiv[],int maxsigns);

int main()
{
    int c;
    char MA[MAX];//масив із рядком
    char M1[MAX];//масив із 
    char line;

 line=getline1(M1,MAX); //Зчитуємо рядок і записуємо в масив
   printf("\n%s\n",M1);
}

int getline1(char masiv[],int maxsigns)
{
    int i,c;
    for(i=0;i<=maxsigns-1 && (c=getchar())!=EOF && c!='\n';++i)
        masiv[i]=c;
    return 0;
}