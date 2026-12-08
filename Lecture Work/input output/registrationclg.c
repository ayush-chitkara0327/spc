#include <stdio.h>
int main()
{
    char name[20];
    int roll, age;
    char course[20];
    printf("Enter your name:- ");
    scanf("%[^\n]", &name);
    printf("Enter your Roll No.:- ");
    scanf("%d", &roll);
    printf("Enter your Age:- ");
    scanf("%d", &age);
    printf("Enter your Course:- ");
    scanf(" %[^\n]", &course);
    printf("Registration summary:--\n");
    printf("Name:-%s\nRoll No.:-%d\nAge:-%d\nCourse:-%s",name,roll,age,course);
    return 0;

}