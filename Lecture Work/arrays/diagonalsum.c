#include <stdio.h>
int main()
{
    int n, primary = 0, secondary = 0;
    scanf("%d", &n);
    int first[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &first[i][j]);
        }
    }

    for (int i = 0; i < n; i++)
    {
        primary += first[i][i];
        secondary += first[i][n - 1 - i];
    }
    int final = primary + secondary;
    if (n % 2 != 0)
    {
        final -= first[n / 2][n / 2];
    }
    printf("Primary Diagonal = %d\n", primary);
    printf("Secondary Diagonal = %d\n", secondary);
    printf("Total Diagonal Sum = %d", final);
}