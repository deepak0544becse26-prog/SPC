#include <stdio.h>
#include <string.h>
struct employee{

    char company[50];
    char employername[50];
    int id;
};
struct employer{

    char company[50];
    char employername[50];
};

int main()
{
    struct employee s1;
    struct employer s2;

    s1.id = 69;
    

    strcpy(s1.employername, "Kamal");
    strcpy(s1.company, "Google");

    strcpy(s2.employername, "Kamal");
    strcpy(s2.company, "Google");

    printf("%s\n%s\n%d\n\n", s1.company, s1.employername, s1.id);
    printf("%s\n%s\n", s2.company, s2.employername);
}
