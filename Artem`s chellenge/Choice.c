// . choice
// діє наступним чином якщо бітик з a дорівнює нулю - бере бітик з числа b який на тій самій позиціїї. якщо ж бітик з a дорівнює одиниці - бере відповідний позиційно бітик з числа c.
// наприклад
// a = 0011
// b = 0101
// c = 1010
// result = bbcc
// result = 0110
#include <stdio.h>

void main(){
    int a,b,c,result;
    result = choice(a, b, c);
}

int choice(int a, int b, int c){
    int n,result,mask;
    n=result=mask=0;

    while((n) < (sizeof(int)*8)){
        if(a & (1u << n))
            result = result | (c & (1u << n));// біт n(для result)=біту n(для b);
        else
            result = result | (b & (1u << n));
        n++;
    }
    return result;
}