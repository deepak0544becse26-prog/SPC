//	 Parking bill calculator 

#include <stdio.h>

int main()
{
int type;
int entryHour, entryMin;
int exitHour, exitMin;
int entry, exit, duration;
int hours, rate, bill;

scanf("%d", &type);
scanf("%d %d", &entryHour, &entryMin);
scanf("%d %d", &exitHour, &exitMin);

entry = entryHour * 60 + entryMin;
exit = exitHour * 60 + exitMin;

duration = exit - entry;
hours = duration / 60;                                                                      
if (duration % 60 != 0)
{
    hours++;
}

switch (type)
{
    case 1:
        rate = 30;
        break;

    case 2:
        rate = 15;
        break;

    default:
        printf("Invalid vehicle type\n");
        return 0;
}
bill = hours * rate;

printf("Parking Duration: %d minutes\n", duration);
printf("Charged Hours: %d\n", hours);
printf("Parking Fee: Rs. %d\n", bill);
return 0;
}
10.	 Calculate fee  using income and scholarship based on marks.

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
