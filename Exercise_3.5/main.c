#include <stdio.h>
 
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

void itob(int n, char s[], int b){ // Переводить десяткове n у b систему числення i зберiгає це у рядку s
    int i;
    i=0;
        do {
            if ((s[i]= n % b) < 10)
                s[i++] += '0';
            else
                s[i++]= s[i] - 10 + 'A';
        // printf("%c\n", s[i++]);
        } while ((n /= b) != 0);
        s[i]= '\0';
    }

int main(void){
    int n,b;
    char s[100];
    char f[100];


    printf("Enter DEC value for n:");
    scanf("%d", &n);
    printf("Accounting system:");
    scanf("%d", &b);
    itob(n,s,b);
    reverse_s(s,f);
    printf("%s\n", f);
}


