// Program 04: Year to Months
// Get a year value and calculate the number of months

#include <stdio.h>

int main() {
    int year;
    
    printf("enter year: ");
    scanf("%d", &year);
    
    int months = year * 12;
    
    printf("number of months: %d\n", months);
    
    return 0;
}
