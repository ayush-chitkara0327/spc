#include <stdio.h>

int printdescending(int n)
{
    if (n == 0)
    {
        return 0;
    }
    printf("%d ", n);
    printdescending(n - 1);
}

int main()
{
    int a;
    scanf("%d", &a);
    printdescending(a);
}