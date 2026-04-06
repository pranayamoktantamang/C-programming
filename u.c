#include <stdio.h>

int main() {
    int a, b, c;
    
    printf("Enter the length of first side: ");
    scanf("%d", &a);
    
    printf("Enter the length of second side: ");
    scanf("%d", &b);
    
    printf("Enter the length of third side: ");
    scanf("%d", &c);
    
    if ((a + b > c) && (b + c > a) && (a + c > b) && (a > 0 && b > 0 && c > 0)) {
    printf("Triangle can be formed.");
    } 
	else {
    printf("Triangle cannot be formed.");
    }
    
    return 0;
}
