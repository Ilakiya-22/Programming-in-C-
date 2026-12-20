#include <stdio.h>
int main()
{
    int i, quantity, count = 0;
    float price, total = 0;
    printf("----- SHOPPING BILLING SYSTEM -----\n");
    for(i = 1; i <= 10; i++)
    {
        printf("\nEnter price of Product %d: ", i);
        scanf("%f", &price);
        printf("Enter quantity (0 to skip, -1 to exit): ");
        scanf("%d", &quantity);

 if(quantity == -1)
        {
            printf("\nCustomer selected Exit.\n");
            break;
        }

   if(quantity == 0)
        {
            printf("Product unavailable. Skipping...\n");
            continue;
        }

 if(quantity < -1 || price <= 0)
        {
            printf("Invalid input. Skipping product.\n");
            continue;
        }
        printf("Product Amount = Rs. %.2f\n", price * quantity);
        total = total + (price * quantity);
        count++;
    }
    printf("\n---------- FINAL BILL ----------\n");
    printf("Total Products Purchased = %d\n", count);
    printf("Total Bill Amount = Rs. %.2f\n", total);
    printf("--------------------------------\n");
    return 0;
}
