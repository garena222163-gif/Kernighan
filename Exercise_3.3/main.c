#include <stdio.h>
#include <ctype.h>
#define sifeofarray 50

void expand(char s1[], char s2[]) {
    int i1,i2,j;
    int startl; // Початкова літера
    int endl;   // Кінцева літера
    i1=i2=0;

        for(; !((s1[i1] >= 'A' && s1[i1] <= 'Z') || // Пошук першої літери в ланцюжку
                (s1[i1] >= 'a' && s1[i1] <= 'z'));
            i1++)
        ;
        startl=s1[i1++];

        for(; s1[i1] != '\0'; i1++){ // Прохід всього ланцюжка і визначення останьої літери в ньому
            if (isalpha(s1[i1]))
            endl=s1[i1];
            else
            ;
        }

        for(j=startl; j<=endl; j++) // Запис у масив s2 повного списку літер
            s2[i2++]=j;
        s2[i2]='\0';
        printf("\n%d", startl);
        printf(" %d\n", endl);
        }

    // Визначення початкової і кінцевої літери
    // Цикл що проходить по всіх літерах і записує повний список у масив s2


int main() {
    char s1[sifeofarray], s2[sifeofarray];
    fgets(s1, sifeofarray, stdin);
    expand(s1, s2);
    printf("%s\n", s2);
}