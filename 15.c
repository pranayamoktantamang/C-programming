#include <stdio.h>

int main() {
    int initial, final;
    
    printf("Enter initial mileage: ");
    scanf("%d", &initial);
    
    printf("Enter final mileage: ");
    scanf("%d", &final);
    
    int distance = final - initial;
    
    printf("Distance travelled: %d ", distance);
    
    return 0;
}
