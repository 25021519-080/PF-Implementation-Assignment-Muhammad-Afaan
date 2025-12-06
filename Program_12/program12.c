// Program 12: Cylinder Volume
// Find the volume of a cylinder using const qualifier
// Formula: Volume = PI * radius * radius * height

#include <stdio.h>

int main() {
    const float PI = 3.14159;
    const float radius = 5.0;
    const float height = 10.0;
    
    float volume = PI * radius * radius * height;
    
    printf("radius: %.2f\n", radius);
    printf("height: %.2f\n", height);
    printf("volume of cylinder: %.2f\n", volume);
    
    return 0;
}
