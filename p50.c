// Q 54.
// Count Vowels, Consonants, Digits and Spaces (Character Array) bookmark_border
// Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.
// Input Format
// •	A single line of text.
// Output Format
// •	Four lines, exactly in this form:
// •	Vowels: <count>
// •	Consonants: <count>
// •	Digits: <count>
// •	Spaces: <count>
// Constraints
// •	1 ≤ length of line ≤ 200
// Sample Input
// Hello World 2026
// Sample Output
// Vowels: 3
// Consonants: 7
// Digits: 4
// Spaces: 2









//Code –
#include <stdio.h>
int main()
{
    char a[201];
    int i, vowels = 0, consonants = 0, digits = 0, spaces = 0;

    fgets(a, 201, stdin);

    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] >= 'A' && a[i] <= 'Z')
            a[i] = a[i] + 32;

        if(a[i] >= 'a' && a[i] <= 'z')
        {
            if(a[i] == 'a' || a[i] == 'e' || a[i] == 'i' || a[i] == 'o' || a[i] == 'u')
                vowels++;
            else
                consonants++;
        }
        else if(a[i] >= '0' && a[i] <= '9')
            digits++;
        else if(a[i] == ' ')
            spaces++;
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);

    return 0;
}
