//	Salary calculator after tax

#include <stdio.h>
int main()
{
float basic, hra, da, gross;
float pf, tax, deductions, net;

printf("Enter basic salary: ");
scanf("%f", &basic);

hra = basic * 0.20;
da = basic * 0.15;
gross = basic + hra + da;
pf = basic * 0.12;
tax = 200;

deductions = pf + tax;
net = gross - deductions;

printf("Basic Salary: %.2f\n", basic);
printf("HRA: %.2f\n", hra);
printf("DA: %.2f\n", da);
printf("Gross Salary: %.2f\n", gross);
printf("PF Deduction: %.2f\n", pf);
printf("Professional Tax: %.2f\n", tax);
printf("Total Deductions: %.2f\n", deductions);
printf("Net Salary: %.2f\n", net);

return 0;
}
