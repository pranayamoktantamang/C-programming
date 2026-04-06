#include <stdio.h>

int main() {
    int l, b;
    
    printf("Enter a length: ");
    scanf("%d", &l);
    
    printf("Enter a breadth: ");
    scanf("%d", &b);
    
    int area = l*b;
    
    if (area>=600) {
    printf("Big Room.");
    } 
	else {
    printf("Small Room.");
    }
    
    return 0;
}
