#include <stdio.h>

int main (){
	float const kg = 2.20462;
	float w;
	
	printf("Enter your weight in kg:");
	scanf("%f", &w);
	
	float P = w * kg;
	
	printf("Weight in Pounds: %f", P);
	
	return 0;
}
