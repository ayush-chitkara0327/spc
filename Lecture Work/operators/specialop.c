#include <stdio.h>
int main()
{                 // sizeof()
    int a = 10;   // 4 bytes
    double b = 2; // 8 bytes
    char x = 'a';
    printf("%d\n", sizeof(a));
    printf("%d\n", sizeof(b));
    printf("%d\n", sizeof(x));
    // comma ',' op.
    int comma = (10, 20, 80);
    printf("%d", comma);
}