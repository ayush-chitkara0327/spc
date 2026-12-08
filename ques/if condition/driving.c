#include <stdio.h>
int main()
{
    int age, p;
    scanf("%d %d", &age, &p);
    if (age < 18)
    {
        printf("Not Eligible");
    }
    else if (age >= 18 && age <= 20)
    {
        if (p == 1)
        {
            printf("Eligible");
        }
        else if (p == 0)
        {
            printf("permit required");
        }
        else
        {
            printf("INVALID");
        }
    }
    else
    {
        printf("Directly Eligible");
    }
}