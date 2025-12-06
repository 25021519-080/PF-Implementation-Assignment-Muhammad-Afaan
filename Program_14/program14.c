// Program 14: Millimeters to Inches
// Convert millimeters to inches (1 inch = 25.4 mm)

#include <stdio.h>

int main() {
    float millimeters;
    
    printf("enter millimeters: ");
    scanf("%f", &millimeters);
    
    float inches = millimeters / 25.4;
    
    printf("%.2f mm = %.2f inches\n", millimeters, inches);
    
    return 0;
}
