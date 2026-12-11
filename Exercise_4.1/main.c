#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

int strindex(char s[], char t[]);

int main(void){
    char s[100],t[100];
    int index;
    printf("Enter s\n:");
    scanf("%s", s);
    printf("Enter t\n:");
    scanf("%s", t);
    index = strindex(s,t);
    printf("%d\n", index);
}

// int strindex(char s[], char t[]){ // Має недолік, якщо s=SDI, t=DII
//     int i, j, x, last_match;
//     last_match = -1;
//     for(i=0; s[i] != '\0'; i++)
//         for(j=0, x=i; t[j] != '\0' && s[x] != '\0';){
//             if(s[x] == t[j] && t[j+1] == '\0'){
//                 j++;
//                 x++;
//                 last_match = i+1;
//             }
//             else if(s[x] == t[j]){
//                 x++;
//                 j++;
//             }
//             else
//                 j++;
//         }
//     return last_match;
// }

// int strindex(char s[], char t[]){ 
//     int i, j, x, y, last_match, Num_of_chars;
//     last_match = -1;
//     for (j=0, Num_of_chars=0; t[j]!='\0';j++)
//         Num_of_chars++;
//             // printf("%d\n", Num_of_chars);
//     for(i=0; s[i] != '\0'; i++){
//         y=Num_of_chars;
//         for(j=0, x=i; t[j]!= '\0'; j++){
//             if(s[x]==t[j]){
//                 y--;
//                 x++;
//             }
//             else
//                 ;
//             if(y==0){
//                 last_match=i+1;
//                 break;
//             }
//         }
//     }
//     return last_match;
// }

int strindex(char s[], char t[]){
    int i, j, last_match;
    last_match = -1;
    for(i=0; s[i] != '\0';i++){
        for(j=0; t[j] != '\0'; j++){          
            if (s[i + j] == '\0' || s[i + j] != t[j])
                break;
        }
        if(t[j]=='\0')
            last_match=i;
    }
    return last_match;
}

