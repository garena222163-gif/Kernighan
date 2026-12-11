#include <stdio.h>
#define sifeofarray 50

void escape(char m1[], char m2[]){
    int i,j;
    i=j=0;
    while(m1[i] != EOF && m1[i] != '\0'){
        switch (m1[i])
        {
        case '\t':
            m2[j++]='\\';
            m2[j++]='t';
            break;

        case '\n':
            m2[j++]='\\';
            m2[j++]='n';
            break;

        default:
            m2[j++]=m1[i];
            break;
        }
        i++;
    }
}

int main(){
    char s[sifeofarray], t[sifeofarray];
    printf("Enter character string t\n");
    fgets(t, sifeofarray, stdin);
    escape(t,s);
    fprintf(stdout, "%s\n", s);
    return 0;
}