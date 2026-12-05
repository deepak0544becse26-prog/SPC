#include <stdio.h>

int main() {
    int x, y;

    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);

    if (x < 0 || x > 10 || y < 0 || y > 5) {
        printf("Outside");
    }
    else if (x == 0 || x == 10 || y == 0 || y == 5) {
        printf("On boundary");
    }
    else {
        printf("Inside");
    }

    return 0;
}
