// Program 17: Integral and Fractional Parts
// Separate the integral and fractional parts of a real number

#include <stdio.h>

int main() {
    float number = 15.58971;
    int integralPart = (int)number;
    float fractionalPart = number - integralPart;
    
    printf("number: %.5f\n", number);
    printf("integral part: %d\n", integralPart);
    printf("fractional part: %.5f\n", fractionalPart);
    
    return 0;
}
