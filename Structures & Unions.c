#include <stdio.h>

struct Student
{
    int rollno;
    char name[50];
    float marks;
};

union Data
{
    int i;
    float f;
    char ch;
};

int main()
{
    struct Student s;
    union Data d;

    printf("Enter Roll Number: ");
    scanf("%d", &s.rollno);

    printf("Enter Student Name: ");
    scanf("%49s", s.name);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    printf("\n--- Student Details ---\n");
    printf("Roll Number = %d\n", s.rollno);
    printf("Name        = %s\n", s.name);
    printf("Marks       = %.2f\n", s.marks);

    printf("\n--- Union Demonstration ---\n");

    d.i = 100;
    printf("Integer Value   = %d\n", d.i);

    d.f = 25.5;
    printf("Float Value     = %.2f\n", d.f);

    d.ch = 'A';
    printf("Character Value = %c\n", d.ch);

    printf("\n--- Memory Allocation ---\n");
    printf("Size of Structure = %zu bytes\n",
           sizeof(s));
    printf("Size of Union     = %zu bytes\n",
           sizeof(d));

    return 0;
}
