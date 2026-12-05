// Consecutive Sum Splits bookmark_border
// Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.
// Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways.
// Input Format
// A single integer N.
// Output Format
// For each way, print the consecutive integers on one line, in increasing order, separated by a single space. Print the ways in increasing order of their first number.
// On the last line, print the total number of ways. If there is no way, print only 0.
// Constraints
// 1 ≤ N ≤ 1000
// Sample Input
// 15
// Sample Output
// 1 2 3 4 5
// 4 5 6
// 7 8
// 3
// Explanation
// Starting from 1: 1 + 2 + 3 + 4 + 5 = 15, so this is a valid way. Starting from 2: 2 + 3 + 4 + 5 = 14 and adding 6 gives 20, which jumps past 15, so no way starts from 2. Starting from 4: 4 + 5 + 6 = 15. Starting from 7: 7 + 8 = 15. No other starting number works, so there are 3 ways. The number 15 alone is not counted because at least two integers are required.
// Code –
#include <stdio.h>
int main()
{
    int n, i, j, sum, count, ways = 0;

    scanf("%d", &n);

    for(i = 1; i < n; i++)
    {
        sum = 0;
        count = 0;

        for(j = i; sum < n; j++)
        {
            sum = sum + j;
            count++;
        }

        if(sum == n && count >= 2)
        {
            for(j = i; j < i + count; j++)
            {
                printf("%d", j);

                if(j < i + count - 1)
                    printf(" ");
            }

            printf("\n");
            ways++;
        }
    }

    printf("%d", ways);

    return 0;
}

