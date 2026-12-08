#include <stdio.h>
int main()
{
    int scope;
    printf("Enter a number btwn 1-4: ");
    scanf("%d", &scope);
    switch (scope)
    {
    case 1:
        printf("Registration");
        break;
    case 2:
        printf("LOGIN");
        break;
    case 3:
        printf("DASHBOARD");
        break;
    case 4:
        printf("LOGOUT");
        break;
    default:
        printf("ERROR!! ANDHA H KYA LWDE");
        break;
    }
}