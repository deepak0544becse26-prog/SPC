// . Concentric Number Square Pattern bookmark_border
// Problem Statement
// A mathematical visualization system needs to display a square pattern consisting of multiple concentric layers of numbers.
// Write a C program that accepts an integer N and generates a square pattern of size (2N - 1) × (2N - 1).
// The pattern must satisfy the following conditions:
// 1.	The outermost layer must contain the number N.
// 2.	Each inner layer must contain a number one less than the surrounding layer.
// 3.	The center must contain the number 1.
// 4.	The pattern must be symmetrical horizontally and vertically.
// 5.	Numbers in each row must be separated by exactly one space.
// 6.	No leading or trailing spaces are permitted.
// Input Format
// A single positive integer N.
// Output Format
// Print a concentric number square containing 2N - 1 rows and 2N - 1 columns.
// Constraints
// 1 ≤ N ≤ 9
   

// Code –

#include <stdio.h>

int main()
{
    int n, size, i, j, min;

    scanf("%d", &n);

    size = 2 * n - 1;

    for(i = 0; i < size; i++)
    {
        for(j = 0; j < size; j++)
        {
            min = i;

            if(j < min)
                min = j;

            if(size - 1 - i < min)
                min = size - 1 - i;

            if(size - 1 - j < min)
                min = size - 1 - j;

            printf("%d", n - min);

            if(j < size - 1)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}





