//Practice 

//make a input attandace percentage and medical certificate flag(1 or0) and output if the student is eligible for exam or not. a student is eligible for exam 1 if his attendance percentage is greater than or equal to 75% or 2 attandace is greater than 60% and he has a medical certificate.

#include <stdio.h>
int main() {
    float attendance_percentage;
    int medical_certificate_flag;

    printf("Enter your attendance percentage: ");
    scanf("%f", &attendance_percentage);

    printf("Do you have a medical certificate? (1 for yes, 0 for no): ");
    scanf("%d", &medical_certificate_flag);

    if (attendance_percentage >= 75 || (attendance_percentage > 60 && medical_certificate_flag == 1)) {
        printf("The student is eligible for the exam.\n");
    } else {
        printf("The student is not eligible for the exam.\n");
    }

 
    return 0;
}
// not generic 
//make it using do while loop and also check for invalid input for attendance percentage and medical certificate flag as sbove mentioned
