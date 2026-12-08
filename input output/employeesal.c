#include <stdio.h>
int main()
{
    char name[20];
    printf("Enter name:");
    scanf("%[^\n]", &name);
    float basicsalary;
    printf("Enter basic salary:");
    scanf("%f", &basicsalary);
    float hra;
    printf("Enter HRA:");
    scanf("%f", &hra);
    float da;
    printf("Enter DA:");
    scanf("%f", &da);
    float grosssalary = basicsalary + hra + da;
    printf("Gross salary of %s is %.2f", name, grosssalary);
    return 0;
}