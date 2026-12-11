#include <stdio.h>

unsigned rightrot(unsigned x, int n)
{
    unsigned int y;
    int w = sizeof(unsigned)*8 // К-сть бітів у unsigned
    y = (((1u<<n)-1)&x)<<(w*8-n); // Зберігаємо необхідні біти з х
    x = (x>>n)|y; // Зсуваємо х на n бітів та переносимо в кінець збережені біти 
    return x;
}
    // return (x>>n)&(((1u<<n)-1)&x)<<(sizeof(unsigned)-n)
