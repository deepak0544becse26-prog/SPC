//Practice 

#include <stdio.h>

int main()
{
    int n;
    int command;

    int water = 10;
    int juice = 8;
    int sandwich = 5;

    int wallet = 0;

    int totalSales = 0;
    int unitsSold = 0;
    int successfulPurchases = 0;
    int failedPurchases = 0;

    int amount, product, quantity;
    int price = 0;
    int stock = 0;
    int totalCost;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &command);

        switch (command)
        {
            case 1:
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 ||
                    amount == 50 || amount == 100 ||
                    amount == 200)
                {
                    wallet = wallet + amount;
                    printf("MONEY ADDED\n");
                }
                else
                {
                    printf("INVALID AMOUNT\n");
                }
                break;

            case 2:
                scanf("%d %d", &product, &quantity);

                /* First check product */
                switch (product)
                {
                    case 1:
                        price = 20;
                        stock = water;
                        break;

                    case 2:
                        price = 35;
                        stock = juice;
                        break;

                    case 3:
                        price = 50;
                        stock = sandwich;
                        break;

                    default:
                        price = 0;
                        stock = -1;
                }

                /* 1. Invalid product */
                if (stock == -1)
                {
                    printf("INVALID PRODUCT\n");
                    failedPurchases++;
                }

                /* 2. Invalid quantity */
                else if (quantity <= 0)
                {
                    printf("INVALID QUANTITY\n");
                    failedPurchases++;
                }

                /* 3. Insufficient stock */
                else if (quantity > stock)
                {
                    printf("INSUFFICIENT STOCK\n");
                    failedPurchases++;
                }

                /* 4. Insufficient balance */
                else
                {
                    totalCost = price * quantity;

                    if (wallet < totalCost)
                    {
                        printf("INSUFFICIENT BALANCE\n");
                        failedPurchases++;
                    }
                    else
                    {
                        /* 5. Successful purchase */
                        wallet = wallet - totalCost;

                        if (product == 1)
                            water = water - quantity;
                        else if (product == 2)
                            juice = juice - quantity;
                        else
                            sandwich = sandwich - quantity;

                        totalSales = totalSales + totalCost;
                        unitsSold = unitsSold + quantity;
                        successfulPurchases++;

                        printf("PURCHASE SUCCESS\n");
                    }
                }
                break;

            case 3:
                scanf("%d %d", &product, &quantity);

                /* Required second switch-case for products */
                switch (product)
                {
                    case 1:
                        stock = water;
                        break;

                    case 2:
                        stock = juice;
                        break;

                    case 3:
                        stock = sandwich;
                        break;

                    default:
                        stock = -1;
                }

                /* 1. Invalid product */
                if (stock == -1)
                {
                    printf("INVALID PRODUCT\n");
                }

                /* 2. Invalid quantity */
                else if (quantity <= 0)
                {
                    printf("INVALID QUANTITY\n");
                }

                /* 3. Stock limit */
                else if (stock + quantity > 20)
                {
                    printf("STOCK LIMIT EXCEEDED\n");
                }

                /* 4. Successful restock */
                else
                {
                    if (product == 1)
                        water = water + quantity;
                    else if (product == 2)
                        juice = juice + quantity;
                    else
                        sandwich = sandwich + quantity;

                    printf("RESTOCK SUCCESS\n");
                }
                break;

            case 4:
                if (wallet > 0)
                {
                    printf("REFUND %d\n", wallet);
                    wallet = 0;
                }
                else
                {
                    printf("NO BALANCE\n");
                }
                break;

            case 5:
                printf("BALANCE %d\n", wallet);
                printf("STOCK %d %d %d\n", water, juice, sandwich);
                break;

            default:
                printf("INVALID COMMAND\n");
        }
    }

    printf("FINAL BALANCE %d\n", wallet);
    printf("TOTAL SALES %d\n", totalSales);
    printf("UNITS SOLD %d\n", unitsSold);
    printf("SUCCESSFUL PURCHASES %d\n", successfulPurchases);
    printf("FAILED PURCHASES %d\n", failedPurchases);
    printf("FINAL STOCK %d %d %d\n", water, juice, sandwich);

    return 0;
}





