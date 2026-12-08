#include <stdio.h>
int sumofnumbers(int n)
{
    if (n == 0)
    {
        return 0;
    }

    return n + sumofnumbers(n - 1);
}
int main()
{
    int a;
    scanf("%d", &a);
    sumofnumbers(a);
    printf("%d", sumofnumbers(a));
}