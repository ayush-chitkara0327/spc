// 180 degree

#include <stdio.h>
int main()
{
    int r, r1, c1, r2, c2, c, temp, k;

    scanf("%d %d", &r, &c);

    int total = r * c;
    int arr[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\n======\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    printf("\n==========\n");
    for (k = 0; k < (total / 2); k++)
    {
        r1 = k / c;
        c1 = k % c;
        r2 = (total - 1 - k) / c;
        c2 = (total - 1 - k) % c;
        temp = arr[r1][c1];
        arr[r1][c1] = arr[r2][c2];
        arr[r2][c2] = temp;
    }
    printf("\n===========\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}