// Program 30: Odd Even Check
// Test whether a given integer is odd or even

#include <stdio.h>

int main() {
    int number;
    
    printf("enter an integer: ");
    scanf("%d", &number);
    
    if (number % 2 == 0) {
        printf("%d is even\n", number);
    } else {
        printf("%d is odd\n", number);
    }
    
    return 0;
}
