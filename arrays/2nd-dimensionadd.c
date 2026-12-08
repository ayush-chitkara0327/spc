#include <stdio.h>
int main()
{
    int r, c;
    scanf("%d %d", &r, &c);
    int twoD[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &twoD[i][j]);
        }
    }
    // for (int i = 0; i < r; i++) // rows
    // {
    //     for (int j = 0; j < c; j++) // columns
    //     {
    //         printf("[%d, %d] %d ", i, j, twoD[i][j]);
    //     }
    //     printf("\n");
    // }

    int s[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &s[i][j]);
        }
    }
    int add[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            add[i][j] = twoD[i][j] + s[i][j];
        }
    }
    for (int i = 0; i < r; i++) // rows
    {
        for (int j = 0; j < c; j++) // columns
        {
            printf("[%d, %d] %d ", i, j, add[i][j]);
        }
        printf("\n");
    }
}