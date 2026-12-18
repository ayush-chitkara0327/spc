#include <stdio.h>
int x=10;
void demo(void) {
    auto int a=1; static int s=1; register int r=3; extern int x;
    printf("%d %d %d %d\n",a++,s++,r,x);
}
int main(void) { demo(); demo(); return 0; }
