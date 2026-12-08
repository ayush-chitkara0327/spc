#include <stdio.h>
int main()
{
    int marks;
    scanf("%d", &marks);
    if (marks >= 90)
    {
        printf("GRADE A+");
    }
    else if (marks >= 80)
    {
        printf("GRADE A");
    }
    else if (marks >= 70)
    {
        printf("GRADE B");
    }
    else if (marks >= 40)
    {
        printf("GRADE C");
    }
    else
    {
        printf("FAILED");
    }
}