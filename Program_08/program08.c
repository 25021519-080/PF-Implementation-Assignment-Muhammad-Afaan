// Program 08: Fahrenheit to Celsius
// Convert temperature from Fahrenheit to Celsius using formula: C = 5/9(f - 32)

#include <stdio.h>

int main() {
    float fahrenheit;
    
    printf("enter temperature in fahrenheit: ");
    scanf("%f", &fahrenheit);
    
    float celsius = (5.0 / 9.0) * (fahrenheit - 32);
    
    printf("temperature in celsius: %.2f\n", celsius);
    
    return 0;
}
