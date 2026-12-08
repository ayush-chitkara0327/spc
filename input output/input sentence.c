#include <stdio.h>
int main()
{
    char mysentence[100];
    printf("Enter your name:");
    scanf("%[^\n]",&mysentence);
    printf("My name is: %s",mysentence);
    return 0;
};
    