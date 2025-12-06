// Program 07: Student Marks
// Get roll number and marks in three subjects, calculate total and average

#include <stdio.h>

int main() {
    int rollNo;
    float pf, ic, cg;
    
    printf("enter roll no: ");
    scanf("%d", &rollNo);
    printf("enter marks in programming fundamentals: ");
    scanf("%f", &pf);
    printf("enter marks in introduction to computing: ");
    scanf("%f", &ic);
    printf("enter marks in computer graphics: ");
    scanf("%f", &cg);
    
    float total = pf + ic + cg;
    float average = total / 3;
    
    printf("\nroll no: %d\n", rollNo);
    printf("total marks: %.2f\n", total);
    printf("average marks: %.2f\n", average);
    
    return 0;
}
