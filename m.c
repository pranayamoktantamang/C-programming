#include <stdio.h>

int main() {
    int a, b, c;
    
    printf("Enter the first length: ");
    scanf("%d", &a);
    
    printf("Enter the second length: ");
    scanf("%d", &b);
    
    printf("Enter the third length: ");
    scanf("%d", &c);
    
    if (a == b == c) {
    printf("Equilateral Triangle.");
    } 
	else if (a == b || b == c || a ==c){
    printf("Isosceles Triangle.");
    }
    else {
    printf("Scalene triangle.");
	}
	
    
    return 0;
}
