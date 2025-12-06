// Program 26: Rupees to Dollars
// Convert rupees to dollars (1 dollar = Rs. 60)

#include <stdio.h>

int main() {
    float rupees;
    
    printf("enter rupees: ");
    scanf("%f", &rupees);
    
    float dollars = rupees / 60;
    
    printf("%.2f rupees = %.2f dollars\n", rupees, dollars);
    
    return 0;
}
