#include <stdio.h>
int main()
{
    int noofyears, days, remaningdays, remaningweeks, remaningday;
    scanf("%d", &days);
    noofyears = days / 365;
    remaningdays = days % 365;
    remaningweeks = remaningdays / 7;
    remaningday = remaningdays - (remaningweeks * 7);
    printf("%d %d %d", noofyears, remaningweeks, remaningday);
    return 0;
}