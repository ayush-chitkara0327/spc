#include <stdio.h>
int main()
{
    int a = 103;
    int b = 6;
    int s = a + b;
    int d = a - b;
    int m = a * b;
    int r = a % b;
    int q = a / b;
    printf("Addition of %d and %d is %d\n", a, b, s);
    printf("Difference of %d and %d is %d\n", a, b, d);
    printf("Product of %d and %d is %d\n", a, b, m);
    printf("Remainder of %d and %d is %d\n", a, b, r);
    printf("Quotient of %d and %d is %d\n", a, b, q);
    int i = ++a;
    //  a++ value print 103 hi krta since ++ baad me h.
    int dec = --b;
    printf("Increment of %d is %d\n", a, i);
    printf("Decrement of %d is %d", b, dec);
}