// Calculation of  fuel ,cost and efficiency.

#include <stdio.h>

int main()
{
float initial, final, fuel;
float distance, efficiency, cost;

printf("Enter initial odometer reading: ");
scanf("%f", &initial);

printf("Enter final odometer reading: ");
scanf("%f", &final);

printf("Enter fuel consumed in litres: ");
scanf("%f", &fuel);

distance = final - initial;

efficiency = distance / fuel;

cost = fuel * 105;

printf("Distance Travelled: %.2f km\n", distance);
printf("Fuel Consumed: %.2f litres\n", fuel);
printf("Fuel Efficiency: %.2f km/l\n", efficiency);
printf("Total Fuel Cost: %.2f\n", cost);

return 0;

}
