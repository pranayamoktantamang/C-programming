#include <stdio.h>

int main() {
    int l , b , h;
    
    printf("Enter the length:");
	scanf("%d", &l);
	
	printf("Enter the breadth:");
	scanf("%d", &b);
	
	printf("Enter the height:");
	scanf("%d", &h);
    
    int a = 2 * (l + b) * h;
    
    printf("Area: %d", a);
    
    return 0;
}
