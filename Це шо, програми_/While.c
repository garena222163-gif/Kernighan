#include <stdio.h> 

	int main()
	{
int low, high, step, KM, MT;
float ML;	
  
low = 1;
high = 10;
step = 1;
  
KM = low;
	printf("%s\t%s\t%s\n", "Кілометри", "Метри", " Милі");

		while (KM <= high)
			{
		    ML = KM * 0.6214;
			MT = KM * 1000;
			printf("%9d\t%5d\t%4.3f\n", KM, MT, ML);
			KM = KM + step;
			}
	return 0;
}


int  get_num(int num) {
	return num;
}