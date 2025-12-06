// Program 13: Circle Area
// Find the area of a circle using define directive
// Formula: Area = PI * radius * radius

#include <stdio.h>
#define PI 3.14159

int main() {
    float radius = 7.0;
    float area = PI * radius * radius;
    
    printf("radius: %.2f\n", radius);
    printf("area of circle: %.2f\n", area);
    
    return 0;
}
