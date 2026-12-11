#include <stdio.h>
#include <string.h>
#define MAX 1000 // Максимум символів у рядку

int getline1(char masiv[],int maxsigns);
int copy11();

    char M1[MAX];//масив зі відредагованим текстом
    char MA[MAX];//масив для тимчасового збереження рядка
int main()
{
    int c,i,adr;
    char len; //рядок

    adr=0;

    for(i=0;i<=MAX;++i)
    {
        M1[i]=0;
    }

    for(i=0;i<=MAX;++i)
    {
        MA[i]=0;
    }

    while ((len=getline1(MA, MAX)) > 0); //Зчитуємо рядок і записуємо в масив
    {
        adr=copy11(M1,MA,adr);
    }
    printf("\nМасив M1:\n%s\n",M1);
    printf("\nМасив MA:\n%s\n",MA);
return 0;
}

int getline1(char masiv[],int maxsigns)
{
    int i,c;
    for(i=0;i<=maxsigns && (c=getchar())!=EOF;++i)
    {
        masiv[i]=c;
    }
    if(c=='\n')
    {
            masiv[i]=c;
            ++i;
    }
    masiv[i]='\0';
    return 0;
}

void my_memset(char to[], char c, int num_chars_to_set) {
    for(int i=0; i< num_chars_to_set; i++) {
        to[i] = c;
    }
}

int copy11(char to[], char from[], int adr)
{
    int i;
    int ns; // number of signs "space"
    int ntab; // number of sign "tab"
    ns=0;
    for(i=0;from[i]!='\0';++i)
    {
            if(from[i]=='W')
            {
                ++ns;
            }
            else if(from[i]=='\n')
            {
                to[adr]=from[i];
                ++adr;
                ns=0;
            }
            else
            {
                if (ns != 0) /* if (ns) */
                {
                    to[adr]=from[i-ns];        /*memset(to+adr, ' ', ns);#*/
                    ++adr;
                    ns=0;      /*adr += ns;*/
                }
                to[adr]=from[i];
                ++adr;
            }
    printf("\n NS=%d",ns);
    }
    return adr;
}
















