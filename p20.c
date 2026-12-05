Practice 

#include <stdio.h>

int main() {
    int choice, n;

    printf("Enter menu choice: ");
    scanf("%d", &choice);

    printf("Enter an integer: ");
    scanf("%d", &n);

    switch (choice) {

        case 1:
            if (n > 0)
                printf("Positive");
            else if (n < 0)
                printf("Negative");
            else
                printf("Zero");
            break;

        case 2:
            if (n % 2 == 0)
                printf("Even");
            else
                printf("Odd");
            break;

        case 3:
            if (n % 3 == 0 && n % 5 == 0)
                printf("Divisible by both 3 and 5");
            else
                printf("Not divisible by both 3 and 5");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}

