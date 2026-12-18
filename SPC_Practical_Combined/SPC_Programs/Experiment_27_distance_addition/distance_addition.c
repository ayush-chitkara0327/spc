#include <stdio.h>
struct Distance { int feet,inches; };
int main(void) {
    struct Distance a={5,8},b={3,9},c;
    c.inches=a.inches+b.inches;
    c.feet=a.feet+b.feet+c.inches/12; c.inches%=12;
    printf("%d feet %d inches\n",c.feet,c.inches); return 0;
}
