//Practice 

// . Scholarship eligibility — easy
// Input marks and annual family income.
// Award a scholarship only if marks are at least 85 and income is at most ₹3,00,000. Marks must be within 0–100, and income cannot be negative.
// Test cases: (85, 300000) → Awarded; (90, 300001) → Not awarded.
// Difficulty targeted: Using && when both requirements must hold.
#include <stdio.h>

int main() {
    int marks;
    int income;

    printf("Enter marks: ");
    scanf("%d", &marks);

    printf("Enter annual family income: ");
    scanf("%d", &income);

    if (marks < 0 || marks > 100 || income < 0) {
        printf("Invalid input");
    }
    else if (marks >= 85 && income <= 300000) {
        printf("Scholarship Awarded");
    }
    else {
        printf("Scholarship Not Awarded");
    }
    return 0;
}
