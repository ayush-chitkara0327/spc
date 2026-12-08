#include <stdio.h>
int main()
{
    // for (int i = 1; i <= 5; i++)
    // {
    //     for (int j = 1; j <= 5; j++)
    //     {
    //         if (i == 1 || j == 1 || i == 5)
    //         {
    //             printf("* ");
    //         }
    //     }
    //     printf("\n");
    // }
    // for (int i = 1; i <= 5; i++)
    // {
    //     for (int j = 1; j <= 5; j++)
    //     {
    //         if (i == 1 || j == 1 || i == 5 || i == 3)
    //         {
    //             printf("* ");
    //         }
    //     }
    //     printf("\n");
    // }
    // printf("\n");
    // for (int i = 1; i <= 5; i++)
    // {
    //     for (int j = 1; j <= 5; j++)
    //     {
    //         if (j == 1 || i == 5 || j == 5)
    //         {
    //             printf("* ");
    //         }
    //         else
    //         {
    //             printf("  ");
    //         }
    //     }
    //     printf("\n");
    // }

    // d shape mine

    // for (int i = 1; i <= 5; i++)
    // {
    //     for (int j = 1; j <= 5; j++)
    //     {
    //         if (j == 1 || i == 1 || i == 5 || j == 5)
    //         {
    //             if ((i == 1 && (j == 4 || j == 5)) || (i == 5 && (j == 4 || j == 5)))
    //             {
    //                 printf(" ");
    //             }
    //             else
    //             {
    //                 printf("* ");
    //             }
    //         }
    //         else
    //         {
    //             printf(" ");
    //         }
    //     }
    //     printf("\n");
    // }
    // d shaped yatharth
    //     int main(){
    //     for(int i=1;i<=5;i++){
    //         for(int j=1;j<=5;j++){
    //             if(i==1||i==5){
    //                 if(j<=3){
    //                     printf("* ");
    //                 }
    //             }
    //             else if(j==1||j==5){
    //                 printf("* ");
    //             }
    //             else{
    //                 printf(" ");
    //             }
    //         }
    //         printf("\n");
    //     }
    // }

    // d shaped sir
    // #include <stdio.h>

    // int main() {

    //     int n=5;

    //     for (int i = 1; i <= n; i++) {
    //         for (int j = 1; j <= n; j++) {
    //             if (i == 1||j==2||i==5||j==5) {
    //                 printf("* ");
    //             } else {
    //                 printf("  ");
    //             }
    //         }
    //         printf("\n");
    //     }

    //     return 0;
    // }

    // z shape, i+j use diagonal 6
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            if (i == 1 || i == 5 || j == 6 - i)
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
    printf("\n");
    // y shape
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            if ((i <= 2 && (j == i || j == 6 - i)) || (i >= 3 && j == 3))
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
    printf("\n ");
    // x shape
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            if ((j == i) || (j == 6 - i))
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
