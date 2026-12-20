#include <stdio.h>

int main()
{
    int a, b, x, y;

    printf("Enter two integer values: ");
    scanf("%d %d", &a,&b);

    printf("\n--- Arithmetic Operators ---\n");
    printf("Addition       = %d\n", a + b);
    printf("Subtraction    = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);

    if (b != 0)
    {
        printf("Division       = %d\n", a / b);
        printf("Modulus        = %d\n", a % b);
    }
    else
    {
        printf("Division and modulus are not possible when b is zero.\n");
    }

    printf("\n--- Relational Operators ---\n");
    printf("a > b  = %d\n", a > b);
    printf("a < b  = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);


    printf("\n--- Logical Operators ---\n");
    printf("(a > 0 && b > 0) = %d\n", (a > 0 && b > 0));
    printf("(a > 0 || b > 0) = %d\n", (a > 0 || b > 0));
    printf("!(a > 0)         = %d\n", !(a > 0));

    printf("\n--- Assignment Operators ---\n");
    x = a;
    x += b;
    printf("After x += b, x = %d\n", x);
    x -= b;
    printf("After x -= b, x = %d\n", x);

    printf("\n--- Increment / Decrement ---\n");
    y = a;
    printf("Original y = %d\n", y);
    printf("Pre-increment ++y = %d\n", ++y);
    printf("Post-decrement y-- = %d\n", y--);
    printf("Value after post-decrement = %d\n", y);

    printf("\n--- Conditional Operator ---\n");
    printf("Greater value = %d\n", (a > b) ? a : b);

    printf("\n--- Bitwise Operators ---\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);

    return 0;
}
