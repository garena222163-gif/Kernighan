#include <stdio.h>
int KMinMT(int); //Переводить кілометри в метри 
float KMinML(int); //Переводить кілометри в милі
#define START 1
#define END 10
int main()

{
    int KM,MT,start,end,step;
    float ML;
   KM = START;
   step = 1;
    while(KM <= END)
    {
    printf(" Кілометри = %d", KM);
    printf(" Метри = %d", KMinMT(KM));
    printf(" Милі = %f\n", KMinML(KM));
    KM = KM + step;
    }
}

int KMinMT(int KM)
{
    int MT;

        MT = KM * 1000;

    return MT;
}

float KMinML(int KM)
{
    float ML;

        ML = KM * 0.6214;

    return ML;
}