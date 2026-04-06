#include <stdio.h>

int main (){
	float const km = 0.621371;
	float d;
	
	printf("Enter the distance in kilometers:");
	scanf("%f", &d);
	
	float m = d * km;
	
	printf("Distance in miles: %f", m);
	
	return 0;
}
