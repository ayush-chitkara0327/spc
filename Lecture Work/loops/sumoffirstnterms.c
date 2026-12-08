#include <stdio.h>
int main()
{
    int n;
    printf("Enter the no.of terms:- ");//testpad me nhi dalna ye 
    scanf("%d",&n);
    int sum = 0;

    for (int i=0;i<=n;i++)
    {
       sum = sum + i;

    }
    printf("the summation of %d numbers is:- %d\n",n, sum);
    return 0;
}