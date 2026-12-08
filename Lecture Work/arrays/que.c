#include <stdio.h>
int main()
{

    int b;
    scanf("%d", &b);
    int a[b];
    for (int i = 0; i < b; i++)
    {
        scanf("%d", &a[i]);
    }
    int unique = 0;
    for (int j = 0; j < b; j++)
    {
        unique ^= a[j];
    }
    int largest = a[0];
    for (int i = 0; i < b; i++)
    {
        largest = (a[i] > largest) ? a[i] : largest;
    }

    printf("%d\n", unique);
    printf("%d\n", largest);
    (largest > unique) ? printf("second largest unique =%d", unique) : printf("-1");
}