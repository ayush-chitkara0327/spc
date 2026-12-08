#include <stdio.h>
int main(){
    char name[20];
    printf("Enter your name:");
    scanf("%[^\n]",&name);
    int age;
    printf("Enter your age:");
    scanf("%d",&age);
    float percent;
    printf("Enter your percentage:");
    scanf("%f",&percent);
    printf("Name: %s\nAge: %d\nPercentage: %.2f%%",name,age,percent);
    return 0;
}