/* #include <stdio.h>
int main()
{
    int m, attnd, assign;
    scanf("%d %d %d", &m, &attnd, &assign);
    char *a = (m >= 60 && attnd >= 75 && assign >= 5)? "elgible" : "not eligible";

    printf("%s", a);*/

#include <stdio.h>

int main()
{
    int m, attnd, assign;
    scanf("%d %d %d", &m, &attnd, &assign);

    // Corrected pointer type, logical &&, ternary ?, and string literals
    char *a = (m >= 60 && attnd >= 75 && assign >= 5) ? "eligible" : "not eligible";

    // Corrected printf parameter
    printf("%s", a);

    return 0;
}