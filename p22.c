//Practice 

#include <stdio.h>

int main() {
    int n;
    int found = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Positive\n");
        found = 1;
    }

    if (n % 2 == 0) {
        printf("Even\n");
        found = 1;
    }

    if (n % 5 == 0) {
        printf("Divisible by 5\n");
        found = 1;
    }

    if (found == 0) {
        printf("None");
    }
    return 0;
}
