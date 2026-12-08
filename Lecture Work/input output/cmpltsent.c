#include <stdio.h>
int main()
{
    char feedback[100];
    printf("Enter your feedback:");
    fgets(feedback, sizeof(feedback), stdin);
    printf("FEEDBACK:-- %s", feedback);
    return 0;

}