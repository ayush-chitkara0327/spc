#include <stdio.h>
int main()
{
    int oneD[5] = {23, 34, 15, 36, 28};
    int r, c;
    scanf("%d %d", &r, &c);
    int twoD[r][c];
    // int twoD[2][3] = {
    //     {21, 31, 41},
    //     {12, 13, 14}};
    // printf("%d\n", twoD[1][2]);
    // printf("%d", twoD[0][1]);
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &twoD[i][j]);
        }
    }
    for (int i = 0; i < r; i++) // rows
    {
        for (int j = 0; j < c; j++) // columns
        {
            printf("[%d, %d] %d ", i, j, twoD[i][j]);
        }
        printf("\n");
    }
}