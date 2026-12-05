// Reverse an Array In Place bookmark_border
// Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.
// Input Format
// •	First line: an integer N.
// •	Second line: N space-separated integers.
// Output Format
// •	A single line with the N elements of the reversed array, separated by single spaces.
// Constraints
// •	1 ≤ N ≤ 100
// •	-10^4 ≤ element ≤ 10^4
// Sample Input
// 5
// 1 2 3 4 5
// Sample Output
// 5 4 3 2 1




// Code –

#include <stdio.h>
int main()
{
    int n, a[100], i, k = 1;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 1; i < n; i++)
    {
        if(a[i] != a[k - 1])
        {
            a[k] = a[i];
            k++;
        }
    }

    printf("%d\n", k);

    for(i = 0; i < k; i++)
        printf("%d ", a[i]);

    return 0;
}


