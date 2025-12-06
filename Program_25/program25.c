// Program 25: Triangle Area
// Get three sides and calculate area using Heron's formula

#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;
    
    printf("enter three sides of triangle:\n");
    printf("side a: ");
    scanf("%f", &a);
    printf("side b: ");
    scanf("%f", &b);
    printf("side c: ");
    scanf("%f", &c);
    
    float s = (a + b + c) / 2;
    float area = sqrt(s * (s - a) * (s - b) * (s - c));
    
    printf("area of triangle: %.2f\n", area);
    
    return 0;
}
