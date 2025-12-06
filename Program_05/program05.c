// Program 05: Sum and Product
// Get two numbers and calculate their sum and product

#include <stdio.h>

int main() {
    int num1, num2;
    
    printf("enter first number: ");
    scanf("%d", &num1);
    printf("enter second number: ");
    scanf("%d", &num2);
    
    int sum = num1 + num2;
    int product = num1 * num2;
    
    printf("sum: %d\n", sum);
    printf("product: %d\n", product);
    
    return 0;
}
