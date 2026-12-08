#include <stdio.h>
#include <string.h>
int main()
{
    int age = 15;

    char canvote[] = "ELIGIBLE";
    char cannotvote[] = "NOT ELIGIBLE";
    char res[35];
    strcpy(res, (age >= 18) ? canvote : cannotvote);
    // char *res = (age >= 18) ? canvote : cannotvote;

    printf("%s", res);

    return 0;
}