// Program 15: Swap Variables
// Interchange values of two variables

#include <stdio.h>

int main() {
    int x = 100, y = 200;
    
    printf("before swap:\n");
    printf("x = %d, y = %d\n", x, y);
    
    x = x + y;
    y = x - y;
    x = x - y;
    
    printf("after swap:\n");
    printf("x = %d, y = %d\n", x, y);
    
    return 0;
}
