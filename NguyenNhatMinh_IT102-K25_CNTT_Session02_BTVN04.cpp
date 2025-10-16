#include <stdio.h>
#include <math.h>

int main() {
	int width = 20;
	int length = 30;
	
	//chu vi hinh chu nhat
	int perimeter = (width + length) * 2;
	
	//dien tich hinh chu nhat
	int acreage = width * length;
	
	printf("perimeter : %d \n", perimeter);
	printf("acreage : %d", acreage);
return 0;
}
