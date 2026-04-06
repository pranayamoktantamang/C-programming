#include <stdio.h>
int main() {
    float cp, sp;
    printf("Enter Cost Price: ");
    scanf("%f", &cp);
    printf("Enter Selling Price: ");
    scanf("%f", &sp);
    
    if (sp > cp) {
    float profit = sp - cp;
    printf("Profit = %.2f", profit);
    } 
	else if (sp < cp) {
    float loss = cp - sp;
    printf("Loss = %.2f", loss);
    } 
	else {
    printf("No profit, no loss.");
    }
    return 0;
}
