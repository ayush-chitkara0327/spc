#include <stdio.h>
int main(void) {
    int a=10,b=25,c=15;
    int max=a>b?(a>c?a:c):(b>c?b:c);
    printf("Maximum: %d\n",max);
    printf("Float: %.2f, Int: %d, Char: %c\n",(float)a,(int)3.9,(char)65);
    return 0;
}
