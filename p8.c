//Reverse a digit and check whether it is palindrome or not 

#include <stdio.h>

int main()
{
int n, first, second, third;
int sum, product, reverse;

printf("Enter a three-digit number: ");
scanf("%d", &n);

first = n / 100;  
second = (n / 10) % 10;
third = n % 10;
sum = first + second + third;

product = first * second * third;

reverse = third * 100 + second * 10 + first;

printf("First Digit: %d\n", first);
printf("Second Digit: %d\n", second);
printf("Third Digit: %d\n", third);
printf("Sum of Digits: %d\n", sum);
printf("Product of Digits: %d\n", product);
printf("Reversed Number: %d\n", reverse);

printf("Palindrome: %s\n", (n == reverse) ? "Yes" : "No");

return 0;

}
