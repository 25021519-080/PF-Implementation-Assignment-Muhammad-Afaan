// Program 06: Age in Months
// Get age in years and convert to months

#include <stdio.h>

int main() {
    int age;
    
    printf("enter age (in years): ");
    scanf("%d", &age);
    
    int ageInMonths = age * 12;
    
    printf("age in months: %d\n", ageInMonths);
    
    return 0;
}
