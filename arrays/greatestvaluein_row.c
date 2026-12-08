#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int twod[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &twod[i][j]);
        }
    }
    printf("\n----------------------\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", twod[i][j]);
        }
        printf("\n");
    }
    int m1, m2;
    for (int i = 0; i < n; i++)
    {
        m1 = twod[i][0];

        for (int j = 0; j < n; j++)
        {

            if (m1 < twod[i][j])
            {
                m1 = twod[i][j];
            }
            // if (m2 < twod[i][j])
            // {
            //     m2 = twod[i][j];
            // }
        }
        printf("%d", m1);
        printf("%d", m2);
    }
}