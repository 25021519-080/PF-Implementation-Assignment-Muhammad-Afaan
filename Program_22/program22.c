// Program 22: Student Input
// Get student information and print it

#include <stdio.h>

int main() {
    char name[50];
    int age;
    float height;
    char gender;
    
    printf("enter student name: ");
    scanf("%s", name);
    printf("enter age: ");
    scanf("%d", &age);
    printf("enter height: ");
    scanf("%f", &height);
    printf("enter gender (M/F): ");
    scanf(" %c", &gender);
    
    printf("\nstudent information:\n");
    printf("name: %s\n", name);
    printf("age: %d\n", age);
    printf("height: %.2f\n", height);
    printf("gender: %c\n", gender);
    
    return 0;
}
