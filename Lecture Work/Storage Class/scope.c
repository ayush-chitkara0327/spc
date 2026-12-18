#include <stdio.h>
int main()
{
    int n = 20; // global scope
    {
        int h = 23; // local scope
        printf("%d\n", h);
    }
    printf("%d", n);
}