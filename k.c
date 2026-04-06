#include <stdio.h>

int main() {
    int p;
    
    printf("Enter the price of the computer: ");
    scanf("%d", &p);
    
    if (p>=40000) {
    printf("Very expensive. I will buy next year");
    } 
	else {
    printf("Price is OK. I will buy three sets of computer");
    }
    
    return 0;
}
