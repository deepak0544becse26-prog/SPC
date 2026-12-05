// Bill calculator after discount 

#include <stdio.h>

int main()
{
float amount, discountAmount;
float afterDiscount, gst, finalAmount;
int percentage;

printf("Enter purchase amount: ");
scanf("%f", &amount);

percentage = (amount >= 5000) ? 10 : 5;

discountAmount = amount * percentage / 100;

afterDiscount = amount - discountAmount;

gst = afterDiscount * 0.18;

finalAmount = afterDiscount + gst;

printf("Purchase Amount: %.2f\n", amount);
printf("Discount Percentage: %d\n", percentage);
printf("Discount Amount: %.2f\n", discountAmount);
printf("Amount After Discount: %.2f\n", afterDiscount);
printf("GST: %.2f\n", gst);
printf("Final Payable Amount: %.2f\n", finalAmount);

return 0;

}
