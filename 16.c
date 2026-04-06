#include <stdio.h>

int main(){
	float P = 45000.00;
	float T = 3.0;
	float R = 5.5;
	
	float si = (P * T * R) / 100;
	float a = P + si;
	
	printf("Simple Interest: %f\n", si);
	printf("Amount: %f\n", a);	
	return 0;
}
