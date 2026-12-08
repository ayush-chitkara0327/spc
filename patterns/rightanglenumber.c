#include <stdio.h>
int main()
{
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    // int j;
    // int k = 1;
    // for (int i = 1; i <= 5; i++)
    // {
    //     for (j = 1; j <= i; j++)
    //     {
    //         printf("%d ", k);
    //         k++;
    //     }

    //     printf("\n");
    // }
    // mirror triangle
    // for (int i = 1; i <= 5; i++)
    // {
    //     for (int j = 1; j <= 5 - i; j++)
    //     {
    //         printf(" ");
    //     }
    //     for (int k = 1; k <= i; k++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    // hollow right triangle
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (j == 1 || j == i || i == 5)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}