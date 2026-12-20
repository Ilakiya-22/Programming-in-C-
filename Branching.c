#include <stdio.h>

int main()
{
    int consumerNo;
    float units, amount;

    printf("Enter consumer number: ");
    scanf("%d", &consumerNo);
    printf("Enter units consumed: ");
    scanf("%f", &units);

    if (units < 0)
    {
        printf("Invalid units! Units cannot be negative.\n");
        return 1;
    }

    if (units <= 100)
        amount = units * 1.50;
    else if (units <= 200)
        amount = 100 * 1.50 + (units - 100) * 2.50;
    else if (units <= 500)
        amount = 100 * 1.50 + 100 * 2.50 + (units - 200) * 4.00;
    else
        amount = 100 * 1.50 + 100 * 2.50 + 300 * 4.00 + (units - 500) * 6.00;

    if (amount < 50)
        amount = 50;          /* minimum charge */

    printf("\n----- Electricity Bill -----\n");
    printf("Consumer No    : %d\n", consumerNo);
    printf("Units Consumed : %.0f\n", units);
    printf("Bill Amount    : Rs %.2f\n", amount);

    return 0;
}
