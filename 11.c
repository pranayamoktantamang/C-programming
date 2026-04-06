#include <stdio.h>

int main() {
    char name[50], city[50], country[50];
    int age;
    
    printf("Enter your name: ");
    scanf("%s", name);
    
    printf("Enter your city: ");
    scanf("%s", city);
    
    printf("Enter your country: ");
    scanf("%s", country);
    
    printf("Enter your age: ");
    scanf("%d", &age);
    
    printf("\nYour name: %s\n", name);
    printf("Your city: %s\n", city);
    printf("Your country: %s\n", country);
    printf("Your age: %d\n", age);
    
    return 0;
}
