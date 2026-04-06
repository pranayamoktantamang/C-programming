#include <stdio.h>

int main() {
    char c;
    
    printf("Enter a character: ");
    scanf("%c", &c);
    c=tolower(c);
    
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
    printf("The character is Vowel.");
    } 
	else {
    printf("The character is consonant.");
    }
    
    return 0;
}
