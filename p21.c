//Practice 


int main() {
    int A, B, C, highest;

    printf("Enter scores of A, B and C: ");
    scanf("%d %d %d", &A, &B, &C);

    if (A < 0 || A > 100 || B < 0 || B > 100 || C < 0 || C > 100) {
        printf("Invalid score");
        return 0;
    }

    highest = A;

    if (B > highest)
        highest = B;

    if (C > highest)
        highest = C;
    printf("Highest score: %d\n", highest);
    if (A == highest)
        printf("A ");
    if (B == highest)
        printf("B ");
    if (C == highest)
        printf("C ");

    return 0;
}
