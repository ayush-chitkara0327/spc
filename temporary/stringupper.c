#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char c[] = "Hello";
    int s = strlen(c);
    printf("%d\n", s);
    for (int i = 0; i < s; i++)
    {
        printf("%c", toupper(c[i]));
    }
}
