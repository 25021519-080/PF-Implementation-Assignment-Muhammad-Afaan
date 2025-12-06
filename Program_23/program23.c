// Program 23: Circle Properties
// Get radius and calculate area and circumference

#include <stdio.h>

int main() {
    float radius;
    const float PI = 3.14159;
    
    printf("enter radius of circle: ");
    scanf("%f", &radius);
    
    float area = PI * radius * radius;
    float circumference = 2 * PI * radius;
    
    printf("area: %.2f\n", area);
    printf("circumference: %.2f\n", circumference);
    
    return 0;
}
