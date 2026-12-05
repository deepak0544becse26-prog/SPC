// Convert Seconds to hours, minutes and seconds

#include <stdio.h>

int main()
{
int total, hours, minutes, seconds;
printf("Enter total seconds: ");
scanf("%d", &total);

hours = total / 3600;
minutes = (total % 3600) / 60;
seconds = total % 60;
 
printf("Time: %d:%d:%d\n", hours, minutes, seconds);

return 0;

}
