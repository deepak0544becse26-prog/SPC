#include <stdio.h>
#include <string.h>
struct details{
    int rollno;
    float marks;
    char name[50];
};

int main()
{
    struct details s1;
    s1.marks = 45.5;
    s1.rollno = 69;
    strcpy(s1.name, "Kamal");

    printf("%d\n%.1f\n%s", s1.rollno, s1.marks, s1.name);
}
