// Calculate fee  using income and scholarship based on marks.

#include <stdio.h>
int main()
{
float percentage, income, attendance;
float tuition = 120000;
float scholarship = 0, finalFee;

scanf("%f %f %f", &percentage, &income, &attendance);

if (percentage < 0 || percentage > 100 ||
    income < 0 ||
    attendance < 0 || attendance > 100)
{
    printf("Invalid input\n");
    return 0;
}

if (percentage >= 85 && income <= 300000 &&
    attendance >= 75)
{
    scholarship = tuition * 0.50;
}
else if (percentage >= 75 && income <= 500000 &&
         attendance >= 75)
{
    scholarship = tuition * 0.25;
}
else
{
    scholarship = 0;
}
finalFee = tuition - scholarship;

printf("Scholarship Amount: Rs. %.2f\n", scholarship);
printf("Final Fee: Rs. %.2f\n", finalFee);

return 0;
}


