// Program 11: Average of Two
// Declare and initialize two int variables, calculate average and print

#include <stdio.h>

int main() {
    int a, b;
    
    printf("enter first value: ");
    scanf("%d", &a);
    printf("enter second value: ");
    scanf("%d", &b);
    
    float average = (a + b) / 2.0;
    
    printf("average: %.2f\n", average);
    
    return 0;
}
