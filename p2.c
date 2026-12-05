// 2.	Bill calculator

#include <stdio.h>

int main()
{
int previous, current, units;
float energy, maintenance, duty, total;

printf("Enter previous meter reading: ");

scanf("%d", &previous);

printf("Enter current meter reading: ");

scanf("%d", &current);

units = current - previous;

energy = units * 6.50;
maintenance = 150;
duty = energy * 0.05;

total = energy + maintenance + duty;

printf("Units Consumed: %d\n", units);
printf("Energy Charges: %.2f\n", energy);
printf("Maintenance Charges: %.2f\n", maintenance);
printf("Electricity Duty: %.2f\n", duty);
printf("Total Bill: %.2f\n", total);

return 0;

}
