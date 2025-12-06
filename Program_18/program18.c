// Program 18: Motion Formula
// Compute distance using formula: s = vi*t + 0.5*a*t*t

#include <stdio.h>

int main() {
    float vi = 10.0;
    float t = 5.0;
    float a = 2.0;
    
    float s = vi * t + 0.5 * a * t * t;
    
    printf("initial velocity (vi): %.2f\n", vi);
    printf("time (t): %.2f\n", t);
    printf("acceleration (a): %.2f\n", a);
    printf("distance (s): %.2f\n", s);
    
    return 0;
}
