/*#include <stdio.h>

#include <limits.h>
int main()
{
    printf("%d\n", INT_MAX);
    printf("%d", UAINT_MIN);
}*/
#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int non = a - b;

    double db = (b / a) * 100;

    printf("%d\n%.2f", non, db);
    char c[10];
    scanf("%s", &c);
    printf("Name: %s", c);
}