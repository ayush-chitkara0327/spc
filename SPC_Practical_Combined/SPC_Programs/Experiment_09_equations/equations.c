#include <stdio.h>
#include <math.h>
int main(void) {
    double u=5,a=2,t=3,b=9,c=1,p=12;
    printf("V=%.2f\nS=%.2f\nT=%.2f\nH=%.2f\n",u+a*t,u*t+0.5*a*t*t,2*a+sqrt(b)+9*c,sqrt(b*b+p*p));
    return 0;
}
