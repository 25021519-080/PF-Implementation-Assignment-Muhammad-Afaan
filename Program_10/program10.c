// Program 10: Miles to Kilometers
// Convert miles to kilometers (1 mile = 1.609 kilometers)

#include <stdio.h>

int main() {
    float miles;
    
    printf("enter miles: ");
    scanf("%f", &miles);
    
    float kilometers = miles * 1.609;
    
    printf("%.2f miles = %.2f kilometers\n", miles, kilometers);
    
    return 0;
}
