#include <stdio.h>
int main()
{
    int a;
    int *p;
    int arr[3] = {10, 20, 30};
    printf("Enter an integer value: ");
    scanf("%d", &a);
    p = &a;
    printf("\n--- Basic Pointer Operations ---\n");
    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", (void *)&a);
    printf("Address stored in p = %p\n", (void *)p);
    printf("Value using pointer = %d\n", *p);
    printf("\n--- Pointer Arithmetic ---\n");
    p = arr;
    printf("Original value = %d\n", *p);
    p++;
    printf("After increment = %d\n", *p);
    p--;
    printf("After decrement = %d\n", *p);
    return 0;
}
