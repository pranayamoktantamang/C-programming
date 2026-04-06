#include <stdio.h>

int main() {
	char n[5];
    int m, p, c;
    
    printf("Enter your name: ");
    scanf("%s", &n);
    
    printf("Enter the Mathematics marks: ");
    scanf("%d", &m);
    
    printf("Enter the Physics marks: ");
    scanf("%d", &p);
    
    printf("Enter the Chemistry marks: ");
    scanf("%d", &c);
    
    printf("Name: %s \n", n );
    
    if (m >= 40 && p >= 40 && c >= 40) {
    printf("Result: Pass.");
    } 
	else {
    printf("Result: Fail.");
	}
    
    return 0;
}
