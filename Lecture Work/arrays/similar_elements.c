#include <stdio.h>
int main()
{
    int r, c;
    scanf("%d %d", &r, &c);
    int first[r][c];
    int second[r][c];
    printf("\n================================\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &first[i][j]);
        }
    }
    printf("\n================================\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &second[i][j]);
        }
    }
    printf("\n================================\n");
    int i, j, x, y, found, repeat;
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            found = 0;
            repeat = 0;
            for (x = 0; x < r; x++)
            {
                for (y = 0; y < c; y++)
                {
                    if (first[i][j] == second[x][y])
                    {
                        found = 1;
                        // printf("%d ", first[i][j]);
                    }
                }
            }
            for (x = 0; x < i; x++)
            {
                if (first[x][y] == first[i][j])
                {
                    repeat = 1;
                }
            }
            for (y = 0; y < j; y++)
            {
                if (first[i][y] == first[i][j])
                {
                    repeat = 1;
                }
            }
            if (found && !repeat)
            {
                printf("%d ", first[i][j]);
            }
        }
    }
    printf("\n================================\n");
}