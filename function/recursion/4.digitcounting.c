#include <stdio.h>
int count(int n)
{
    // if (n == 0)
    // {
    //     return 0;
    // }
    if (n >= 0 && n <= 9)
    {
        return 1;
    }
    return 1 + count(n / 10);
}
int main()
{
    int a;
    scanf("%d", &a);
    printf("%d", count(a));
}