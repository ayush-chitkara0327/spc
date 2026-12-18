#include <stdio.h>
int main(void) {
    char name[50]; int age; float a,b,c;
    printf("Enter name, age and marks in three subjects: ");
    scanf("%49s%d%f%f%f",name,&age,&a,&b,&c);
    printf("Name: %s\nAge: %d\nMarks: %.1f %.1f %.1f\n",name,age,a,b,c);
    return 0;
}
