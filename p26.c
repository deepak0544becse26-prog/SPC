//Practice 

// Input account balance, withdrawal amount, and a PIN-valid flag.

// Check in this order:

// 1. Invalid flag or negative balance → Invalid input.
// 2. Incorrect PIN → Incorrect PIN.
// 3. Amount not positive or not a multiple of ₹100 → Invalid amount.
// 4. Insufficient balance → Insufficient balance.
// 5. Otherwise → print the remaining balance.
// Assume balance and amount are integers.

// Test cases: (5000, 1200, 1) → ₹3,800; (5000, 1250, 1) → Invalid amount; (500, 1000, 1) → Insufficient balance.

// Difficulty targeted: Following nested decisions and printing the appropriate first failur
#include <stdio.h>

int main() {
    int balance, amount, pinValid;

    printf("Enter account balance: ");
    scanf("%d", &balance);

    printf("Enter withdrawal amount: ");
    scanf("%d", &amount);

    printf("Enter PIN-valid flag (1 = valid, 0 = invalid): ");
    scanf("%d", &pinValid);

    
    if (pinValid != 0 && pinValid != 1 || balance < 0) {
        printf("Invalid input");
    }
    
    else if (pinValid == 0) {
        printf("Incorrect PIN");
    }
    
    else if (amount <= 0 || amount % 100 != 0) {
        printf("Invalid amount");
    }
    
    else if (amount > balance) {
        printf("Insufficient balance");
    }

    else {
        printf("Remaining balance: ₹%d", balance - amount);
    }

    return 0;
}
