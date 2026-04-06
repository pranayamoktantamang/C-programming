#include <stdio.h>

int main() {
    char c;
    
    printf("Enter a character: ");
    scanf("%c", &c);
    
    if (c >=65 && c<=122 ) {
    printf("The character is a alphabet.");
    } 
	else {
    printf("The character is not a alphabet.");
    }
    
    return 0;
}
