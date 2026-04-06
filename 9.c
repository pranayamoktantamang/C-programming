#include <stdio.h>

int main(){
	float const pi = 3.14;
	float r;
	
	printf("Enter the radius of the circle:");
	scanf("%f", &r);
	
	float a = pi * r * r;
	
	printf("Area of the circle: %.2f", a);	
	return 0;
}
