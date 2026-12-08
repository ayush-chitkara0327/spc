#include <stdio.h>
int main(){
    int firstno;
    int secondno;
    printf("Enter first no:\n");
    scanf("%d",&firstno);
    printf("Enter second no:\n");
    scanf("%d",&secondno);
    int sum = firstno+secondno;
    printf("The summation of two numbers is\n-->%d",sum);
    return 0;
}