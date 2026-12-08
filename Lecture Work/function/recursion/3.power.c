#include <stdio.h>
int power(int b, int e)
{
    if (e == 0)
    {
        return 1;
    }
    return b * power(b, e - 1);
}
int main()
{
    int a, c;
    scanf("%d %d", &a, &c);
    printf("%d", power(a, c));
}