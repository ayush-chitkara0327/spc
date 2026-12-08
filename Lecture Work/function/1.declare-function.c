// #include <stdio.h>

// int printmyname(int a,int b){
//     //printf("YATHARTH GOYAL");
//     printf("%d" ,a+b);
// }

// int main(){
//     int a;
//     int b;
//     scanf("%d %d" ,&a,&b);
//     printmyname(a,b);          /must be called in the main/
// }

#include <stdio.h>

int printmyname(int a, int b)
{
    // printf("YATHARTH GOYAL");
    return (a - b);
}

int main()
{
    int a;
    int b;

    scanf("%d %d", &a, &b);

    printf("%d", printmyname(a, b));
    // must be called in the main
}
