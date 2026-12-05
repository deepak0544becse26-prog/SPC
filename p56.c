// Reverse Each Word of a Sentence bookmark_border
// Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.
// Input Format
// •	A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
// Output Format
// •	The sentence with every word reversed.
// Constraints
// •	1 ≤ length of sentence ≤ 200
// Sample Input
// Hello World
// Sample Output
// olleH dlroW







//Code –
#include <stdio.h>
int main()
{
    char a[201], temp;
    int i, start = 0, end;

    fgets(a, 201, stdin);

    for(i = 0; ; i++)
    {
        if(a[i] == ' ' || a[i] == '\n' || a[i] == '\0')
        {
            end = i - 1;

            while(start < end)
            {
                temp = a[start];
                a[start] = a[end];
                a[end] = temp;

                start++;
                end--;
            }

            start = i + 1;

            if(a[i] == '\n' || a[i] == '\0')
                break;
        }
    }

    printf("%s", a);

    return 0;
}




