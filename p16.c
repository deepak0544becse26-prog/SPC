// PRACTICE  

// take the input from user
// then find sum of even  no from 1 to number n
#include <stdio.h>
int main()
{
    int n, sum = 0;
    printf("enter your number");
    scanf("%d", &n);
    printf("sum");
    // run the loop from 1 to n and use the decision statement
    for (int i = 0; i<= n; i++)
        
    {
        if (i % 2 == 0)
            ;
        {
            sum += i;
        }
    }
    printf("%d", sum);
    return 0;
}
