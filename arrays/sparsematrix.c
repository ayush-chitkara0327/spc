#include <stdio.h>
int main()
{
    int r, c;
    scanf("%d %d", &r, &c);
    int f[r][c];
    int c1 = 0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &f[i][j]);
            if (f[i][j] == 0)
            {
                c1++;
            }
        }
    }
    int half = (r * c) / 2;

    int total = r * c;
    // for (int i = 0; i < r; i++)
    // {
    //     for (int j = 0; j < c; j++)
    //     {
    //         if (f[i][j] == 0)
    //         {
    //             c1++;
    //         }
    //     }
    // }
    printf("Zero Elements = %d\n", c1);
    printf("Total Elements = %d\n", total);
    if (c1 > half)
    {
        printf("Sparse Matrix\n");
    }
    else
    {
        printf("Not a Sparse Matrix");
    }
}