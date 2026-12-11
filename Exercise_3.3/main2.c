#include <stdio.h>
#include <ctype.h>
#define sizeofarray 50

int expand(unsigned char s1 [], unsigned char s2[]);
int isrange(unsigned char s1[], int i);
int revealandcopy(char c1, char c2, char s[], int j );


int main(){
    unsigned char s1[sizeofarray], s2[sizeofarray];
    fgets(s1, sizeofarray, stdin);
    expand(s1, s2);
    printf("%s\n", s2);
    // printf("s1=%s\n", s1);
    return 0;
}

int expand(unsigned char s1 [], unsigned char s2[]){
    int i,j;
    i=j=0;
    // Цикл що переберає весь рядок s1, якщо знайдено діапазон то копіює його розкриваючи в рядок s2
    while((s1[i] != '\0') && (s1[i+1] != '\0') ){
        if(isrange(s1, i) && (s1[i-1] < s1[i+1])){
            j=revealandcopy(s1[i-1], s1[i+1], s2, j);
            i+=2;
        }    
        else
            s2[j++]=s1[i++];     // Просто копіювання з s1 в s2 символа, так як діапазону не знайдено
    }
    s2[j]='\0';
    return 0;
}

int isrange(unsigned char s1[], int i){ // Функція шукає діапазон
        if (s1[i] != '-')
        return 0;

        if (isalpha(s1[i-1]) && isalpha(s1[i+1]))
            return 1;
        
        if (isdigit(s1[i-1]) && isdigit(s1[i+1]))
            return 1;
        
        return 0;
}

int revealandcopy(char c1, char c2, char s[], int j ){ // Функція записує розкритий діапазон з c1 до c2  масив s2
    c1++;
    while(c1 <= c2){
                    s[j++]=c1++;
    }
    return j;
}