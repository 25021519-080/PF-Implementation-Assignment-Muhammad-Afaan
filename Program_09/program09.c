// Program 09: Maximum of Four
// Find the maximum number from four given numbers

#include <stdio.h>

int main() {
    int num1, num2, num3, num4;
    
    printf("enter four numbers:\n");
    printf("number 1: ");
    scanf("%d", &num1);
    printf("number 2: ");
    scanf("%d", &num2);
    printf("number 3: ");
    scanf("%d", &num3);
    printf("number 4: ");
    scanf("%d", &num4);
    
    int maximum = num1;
    if (num2 > maximum) maximum = num2;
    if (num3 > maximum) maximum = num3;
    if (num4 > maximum) maximum = num4;
    
    printf("maximum number: %d\n", maximum);
    
    return 0;
}
