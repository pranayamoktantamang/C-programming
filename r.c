#include <stdio.h>

int main() {
    char c;
    
    printf("Enter a character: ");
    scanf("%c", &c);
    
    if (c >=65 && c<=122 ) {
    printf("Alphabet");
    } 
	else if (c >= 48 && c<=57) {
    printf("Digit");
    }
    else{
    printf("Special Character");
	}
    
    return 0;
}
