/*
 * Program   : Armstrong number check using for loop
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 12
 * Name      : Deepak Rawat
 * Roll No.  : 2610990544
 */
#include <stdio.h>

int main()
{
    int n, temp, digit, sum = 0;

    printf("Enter a three-digit number: ");
    scanf("%d", &n);
    temp = n;
    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
    }

    if (n >= 100 && n <= 999 && sum == n)
        printf("Armstrong number\n");
    else
        printf("Not an Armstrong number\n");
    return 0;
}
