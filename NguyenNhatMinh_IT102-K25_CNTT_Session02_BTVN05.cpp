#include <stdio.h>
#include <math.h>

int main() {
	int a = 5;
	int b = 6;
	float c = 3.5;
	
	//tong cua 3 so
	float sum = a + b + c;
	
	//tong phan nguyen cua 3 so
	int sumOfIntegers = a + b + c;
	
	printf("sum : %.1f \n", sum);
	printf("sumOfIntegers : %d", sumOfIntegers);
return 0;
}
