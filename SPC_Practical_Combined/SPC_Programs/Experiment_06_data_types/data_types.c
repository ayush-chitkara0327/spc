#include <stdio.h>
int main(void) {
    short a=5; long b=10; unsigned int c=20; double d=2.5;
    printf("Sizes: %zu %zu %zu %zu\n",sizeof a,sizeof b,sizeof c,sizeof d);
    printf("Sum: %.1f\n",a+b+c+d);
    return 0;
}
