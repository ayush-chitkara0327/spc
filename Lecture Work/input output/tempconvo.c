#include <stdio.h>
int main(){
    float c;
    printf("Enter the temperature in celsius:");
    scanf("%f",&c);
    float f = (c*9/5)+32;
    printf("Celsius to fahrenheit conversion of %f is %.2f", c,f);

    return 0;

}