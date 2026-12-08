#include <stdio.h>
int main()
{
    int r, c;
    scanf("%d %d", &r, &c);
    int first[r][c];
    int second[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &first[i][j]);
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &second[i][j]);
        }
    }
    // method-1
    //  int identical = 1;

    // for (int i = 0; i < r; i++)
    // {
    //     for (int j = 0; j < c; j++)
    //     {
    //         if (first[i][j] != second[i][j])
    //         {
    //             identical = 0;
    //             break;
    //         }
    //     }
    //     if (identical == 0)
    //     {
    //         break;
    //     }
    // }
    // if (identical)
    // {
    //     printf("Matrices are Identical");
    // }
    // else
    // {
    //     printf("Matrices are Not Identical");
    // }
    // METHOD -2
    int b = r * c;
    int a = 0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (first[i][j] == second[i][j])
            {
                a++;
            }
        }
    }
    if (a == b)
    {
        printf("Matrices are Identical");
    }
    else
    {
        printf("Matrices are Not Identical");
    }
}