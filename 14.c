#include <stdio.h>

int main (){
	float const m = 1.6;
	float d;
	
	printf("Enter the distance in miles:");
	scanf("%f", &d);
	
	float km = d * m;
	
	printf("Distance in Kilometers: %f", km);
	
	return 0;
}
