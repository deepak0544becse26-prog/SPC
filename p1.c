//	   Average  marks of 5 subjects
#include <stdio.h>
int main()
{
int m1, m2, m3, m4, m5;
int total;
float percentage, average;
printf("Enter marks in five subjects: ");
scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);

total = m1 + m2 + m3 + m4 + m5;

percentage = (total / 500.0) * 100;

average = total / 5.0;
printf("Total Marks: %d\n", total);
printf("Percentage: %.2f\n", percentage);
printf("Average Marks: %.2f\n", average);

if (m1 >= 40 && m2 >= 40 && m3 >= 40 && m4 >= 40 && m5 >= 40)
{
    printf("Result: Pass\n");
}
else
{
    printf("Result: Fail\n");
}
return 0;
}

