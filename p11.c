//12.	 Factorial of a number 

#include <stdio.h>
void main()
{
    int i, fact = 1;
    int n;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("%d", fact);
}

//or

#include <stdio.h>
int fact(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }
    else
    {
        return n * fact(n - 1);
    }
}
void    main()
{
    int n;
    printf("Enter the number");
    scanf("%d", &n);
    printf("Factorial of %d = %d", n, fact(n));
    return 0;
}

