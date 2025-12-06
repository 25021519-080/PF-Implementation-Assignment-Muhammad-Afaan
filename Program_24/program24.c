// Program 24: Five Subjects Marks
// Get marks of five subjects and calculate total and average

#include <stdio.h>

int main() {
    float marks1, marks2, marks3, marks4, marks5;
    
    printf("enter marks of five subjects:\n");
    printf("subject 1: ");
    scanf("%f", &marks1);
    printf("subject 2: ");
    scanf("%f", &marks2);
    printf("subject 3: ");
    scanf("%f", &marks3);
    printf("subject 4: ");
    scanf("%f", &marks4);
    printf("subject 5: ");
    scanf("%f", &marks5);
    
    float total = marks1 + marks2 + marks3 + marks4 + marks5;
    float average = total / 5;
    
    printf("\ntotal marks: %.2f\n", total);
    printf("average marks: %.2f\n", average);
    
    return 0;
}
