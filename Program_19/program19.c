// Program 19: Age in Months and Days
// Get age in years and calculate age in months and days

#include <stdio.h>

int main() {
    int age;
    
    printf("enter age (in years): ");
    scanf("%d", &age);
    
    int ageInMonths = age * 12;
    int ageInDays = age * 365;
    
    printf("age in months: %d\n", ageInMonths);
    printf("age in days: %d\n", ageInDays);
    
    return 0;
}
