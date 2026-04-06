#include <stdio.h>

int main (){
	float const er = 1.6;
	float IC;
	
	printf("Enter the amount:");
	scanf("%f", &IC);
	
	float NC = IC * er;
	
	printf("Amount in Nepalese Currency: %f", NC);
	
	return 0;
}
