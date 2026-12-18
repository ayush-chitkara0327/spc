#include <stdio.h>
int main()
{
    int m, n, o, p;
    int sum = 0;
    scanf("%d %d", &m, &n);
    scanf("%d %d", &o, &p);
    int a[m][n];
    int b[o][p];
    if (n == o)
    {
        int c[m][p];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                scanf("%d", &a[i][j]);
            }
        }
        printf("\n================\n");
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                scanf("%d", &b[i][j]);
            }
        }
        printf("\n================\n");
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < p; j++)
            {
                for (int k = 0; k < n; k++)
                {
                    sum = sum + a[i][k] * b[k][j];
                }
                c[i][j] = sum;
            }
        }
        printf("\n==========\n");
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < p; j++)
            {
                printf("%d ", c[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("failed");
    }
}