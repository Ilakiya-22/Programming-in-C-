#include <stdio.h>
int main()
{
    int n, i, j, total;
    int marks[5];
    float average;
    printf("Enter number of students: ");
    scanf("%d", &n);
    i = 1;
    // DO-WHILE loop
    do
    {
        printf("\nStudent %d\n", i);
        total = 0;
        // FOR loop
        for(j = 0; j < 5; j++)
        {
            printf("Enter mark for subject %d: ", j + 1);
            scanf("%d", &marks[j]);
        }
        // WHILE loop
        j = 0;
        while(j < 5)
        {
            total = total + marks[j];
            j++;
        }
        average = total / 5.0;
        printf("\nTotal Marks = %d", total);
        printf("\nAverage Marks = %.2f\n", average);
        i++;
    } while(i <= n);
    return 0; }
