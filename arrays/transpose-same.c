#include <stdio.h>
int main()
{
    int n, i, j;
    scanf("%d", &n);
    int twod[n][n], trans[n][n];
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
        for (j = 0; j < n; j++)
        {
            trans[j][i] = twod[i][j];
        }
        printf("\n");
    }
    printf("\n----------------------\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d ", trans[i][j]);
        }
        printf("\n");
    }
}
