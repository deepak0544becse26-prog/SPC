//Practice 

#include <stdio.h>

int main() {
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks");
    }
    else if (marks >= 90) {
        printf("A");
    }
    else if (marks >= 75) {
        printf("B");
    }
    else if (marks >= 60) {
        printf("C");
    }
    else if (marks >= 40) {
        printf("D");
    }
    else {
        printf("Fail");
    }

    return 0;
}
