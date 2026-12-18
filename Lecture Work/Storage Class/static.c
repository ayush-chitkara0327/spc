#include <stdio.h>
void displaynumber()
{
    static int n = 1;
    printf("%d", n);
}
int main()
{
    displaynumber();
    displaynumber();
    displaynumber();
    displaynumber();
}