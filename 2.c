#include <stdio.h>

int main() {
    int numbers[3] = {9, 6, 4};
    int sum = numbers[0] + numbers[1] + numbers[2];
    float avg = (float)sum / 3;
    
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", avg);
    
    return 0;
}
