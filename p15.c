// a =20 b = 10
//swap two numbers without using third variable
#include<stdio.h>
int main()
{
    int a = 20, b = 10;
    printf("Before swapping: a = %d, b = %d\n", a, b);
    a = a + b; // a now becomes 30
    b = a - b; // b becomes 20
    a = a - b; // a becomes 10
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
} 
//   Swap two numbers 

#include<stdio.h>
int swap(int x, int y)
{ int temp;
    temp = x;
    x = y;
    y = temp;
    
}

void main()
{
    int a , b;
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(a, b);
    printf("After swapping in main: a = %d, b = %d\n", a, b);
}


 
//	  SWAP USING XOR OPERATOR

// swap using xor operator
// take two numbers from user and swap them using xor operator
#include <stdio.h>
int main() {    
    
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    // swapping using xor operator
    a = a ^ b; // step 1
    b = a ^ b; // step 2
    a = a ^ b; // step 3

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}








