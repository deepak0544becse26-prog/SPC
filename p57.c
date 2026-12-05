// Second Largest Element bookmark_border
// Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.
// Input Format
// •	First line: an integer N.
// •	Second line: N space-separated integers.
// Output Format
// •	A single integer: the second largest distinct element, or -1.
// Constraints
// •	2 ≤ N ≤ 100
// •	-10^4 ≤ element ≤ 10^4
// Sample Input
// 6
// 12 35 1 10 34 1
// Sample Output
// 34
// Explanation: The largest element is 35 and the next largest distinct element is 34.


// Code –

#include <stdio.h>
int main()
{
    int n, a[100], i;
    int max, second;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    max = a[0];
    second = -1;

    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            second = max;
            max = a[i];
        }
        else if(a[i] < max)
        {
            if(second == -1 || a[i] > second)
                second = a[i];
        }
    }

    printf("%d", second);

    return 0;
}

