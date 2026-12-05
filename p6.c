//Bank  transaction Atm withdrawl

#include <stdio.h>

int main()
{
int balance, amount, remaining;

printf("Enter account balance: ");
scanf("%d", &balance);

printf("Enter withdrawal amount: ");
scanf("%d", &amount);

if (amount > 0 &&
    amount % 100 == 0 &&
    amount <= 10000 &&
    balance - amount >= 1000)
{
    remaining = balance - amount;

    printf("Transaction Status: Valid\n");
    printf("Withdrawal Amount: %d\n", amount);
    printf("Remaining Balance: %d\n", remaining);
}
else
{
    printf("Transaction Status: Invalid\n");
    printf("Remaining Balance: %d\n", balance);
}

return 0;

}
