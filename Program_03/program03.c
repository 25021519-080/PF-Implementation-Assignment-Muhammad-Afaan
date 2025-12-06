// Program 03: Interchange Values
// Assign two variables and interchange their values

#include <stdio.h>

int main() {
    int a = 5, b = 10;
    int temp;
    
    printf("before interchange:\n");
    printf("a = %d, b = %d\n", a, b);
    
    temp = a;
    a = b;
    b = temp;
    
    printf("after interchange:\n");
    printf("a = %d, b = %d\n", a, b);
    
    return 0;
}
