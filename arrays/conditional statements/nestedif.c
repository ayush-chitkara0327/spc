#include <stdio.h>
int main()
{
    int age;
    char citizenship;
    scanf("%d %c", &age, &citizenship);
    if (age >= 18)
    {
        if (citizenship == 'Y' || citizenship == 'y')
        {
            printf("ELGIIBLE TO VOTE");
        }
        else
        {
            printf("Not a citizen");
        }
    }
    else
    {
        printf("Not Eligible to Vote");
    }
}