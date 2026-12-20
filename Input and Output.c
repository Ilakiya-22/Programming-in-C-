#include <stdio.h>
int main()
{
    int rollNo;
    char name[50];
    float marks;
    char grade;
    printf("Enter your roll number: ");
    scanf("%d", &rollNo);
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your marks: ");
    scanf("%f", &marks);
    printf("Enter your grade: ");
    scanf(" %c", &grade);
    printf("\n----- Student Details -----\n");
    printf("Roll Number : %d\n", rollNo);
    printf("Name        : %s\n", name);
    printf("Marks       : %.2f\n", marks);
    printf("Grade       : %c\n", grade);
    return 0;
}
