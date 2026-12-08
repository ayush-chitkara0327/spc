#include <stdio.h>
int main()
{
    char gender;
    printf("Enter your gender (M/F/O):");
    gender = getchar();
    printf("You entered ");
    putchar(gender);
    printf(" as your gender ");

    return 0;
}