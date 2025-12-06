// Program 16: Multiple Assignment
// Assign value 3 to three variables using multiple assignment and calculate product

#include <stdio.h>

int main() {
    int a, b, c;
    a = b = c = 3;
    
    int product = a * b * c;
    
    printf("a = %d, b = %d, c = %d\n", a, b, c);
    printf("product: %d\n", product);
    
    return 0;
}
