#include <stdio.h>
int main()
{
    int n, i, j, temp;
    scanf("%d", &n);
    int twod[n][n];
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &twod[i][j]);
        }
    }
    printf("\n----------------------\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d ", twod[i][j]);
        }
        printf("\n");
    }
    printf("\n----------------------\n");
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            temp = twod[i][j];
            twod[i][j] = twod[j][i];
            twod[j][i] = temp;
        }
        printf("\n");
    }
    printf("\n----------------------\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d ", twod[i][j]);
        }
        printf("\n");
    }
}
