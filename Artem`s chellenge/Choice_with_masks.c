// . choice
// діє наступним чином якщо бітик з a дорівнює нулю - бере бітик з числа b який на тій самій позиціїї. якщо ж бітик з a дорівнює одиниці - бере відповідний позиційно бітик з числа c.
// наприклад
// a = 0011
// b = 0101
// c = 1010
// result = bbcc
// result = 0110

#include <stdio.h>

int choice(int a, int b, int c);

int main(){
    int a,b,c,result;
    result = choice(a, b, c);
}

int choice(int a, int b, int c){
    int result, bits_from_c, bits_from_b;
    result= bits_from_b = bits_from_c = 0;
    int mask1 = a;
    int mask2 = ~a;

    bits_from_c = c & mask1;
    bits_from_b = b & mask2;
    result = (result | bits_from_c) | bits_from_b;
    // result = (с & a) | (b & ~a); // Без присвоєння змінних
    return result;
}


