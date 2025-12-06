// Program 28: Discriminant
// Get values of a, b, c and compute discriminant using formula: disc = b*b - 4*a*c

#include <stdio.h>

int main() {
    float a, b, c;
    
    printf("enter values of a, b, c:\n");
    printf("a: ");
    scanf("%f", &a);
    printf("b: ");
    scanf("%f", &b);
    printf("c: ");
    scanf("%f", &c);
    
    float disc = b * b - 4 * a * c;
    
    printf("discriminant (disc): %.2f\n", disc);
    
    return 0;
}
