#include <stdio.h>

int main(){
	float P = 45000.00;
	float T = 3.0;
	float R = 5.5;
	
	float si = (P * T * R) / 100;
	
	printf("Simple Interest: %f", si);
	
	return 0;
}
