#include <stdio.h>

// Function declaration
int add(int, int);
int subtract(int, int);
int multiply(int, int);
int factorial(int);
int main()
{
    int choice, a, b, result, n;

    do
    {
        printf("\n--- MATHEMATICAL OPERATIONS ---");
        printf("\n1. Addition");
        printf("\n2. Subtraction");
        printf("\n3. Multiplication");
        printf("\n4. Factorial using Recursion");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter two numbers: ");
                scanf("%d%d", &a, &b);
                result = add(a, b);
                printf("Sum = %d", result);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%d%d", &a, &b);
                result = subtract(a, b);
                printf("Difference = %d", result);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%d%d", &a, &b);
                result = multiply(a, b);
printf("Product = %d", result);
break;
case 4:
printf("Enter a positive integer (0 to 12): ");
scanf("%d", &n);
if(n >= 0 && n <= 12)
{
result = factorial(n);
printf("Factorial = %d", result);
}
else
{
printf("Invalid input");
}
break;
case 5:
printf("Exiting the program...");
break;
default:
printf("Invalid choice");
}
} while(choice != 5);
return 0;
}
// Function definition for addition
int add(int x, int y)
{
return x + y;
}
// Function definition for multiplication
int multiply(int x, int y)
// Function definition for subtraction
{
    return x * y;
}
int subtract(int x, int y)
{
return x - y;
}
// Recursive function for factorial
int factorial(int n)
{
    if(n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}
