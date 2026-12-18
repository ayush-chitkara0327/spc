#include <stdio.h>
int main(void) {
    int a=10,b=3;
    printf("Arithmetic: %d %d %d %d %d\n",a+b,a-b,a*b,a/b,a%b);
    printf("Relational: %d %d\n",a>b,a==b);
    printf("Logical: %d %d %d\n",a&&b,a||b,!a);
    a+=b; printf("Assignment: %d\n",a);
    a++; printf("Increment: %d\n",a);
    a--; printf("Decrement: %d\n",a);
    printf("Bitwise: %d %d %d %d %d %d\n",a&b,a|b,a^b,~a,a<<1,a>>1);
    return 0;
}
