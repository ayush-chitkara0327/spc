#include <stdio.h>
int main()
{
    int eng,maths,compsci;
    printf("Enter marks of English:");
    scanf("%d",&eng);
    printf("Enter marks of Maths:");
    scanf("%d",&maths); 
    printf("Enter marks of Computer Science:");
    scanf("%d",&compsci);
    int totalmarks = (eng + maths + compsci);
    int avg=totalmarks/3;
    printf("Total marks is: %d\n",totalmarks);
    printf("Average marks is: %d\n",avg);

}