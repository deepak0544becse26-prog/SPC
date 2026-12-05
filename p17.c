//	   Practice 

// write a program to print all numbers divisible by both 3 and 5
// input from user
// the program should take positive n as a input
//output

#include<stdio.h>
int main()
{
int n;
printf("enter your number");
scanf("%d",n);
for (int i=1; i <= n; i++)
{
    if(i%3==0 && i%5==0)
    {
        printf("%d ",i);
    }
}
   return 0 ;
}
