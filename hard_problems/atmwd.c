/*An ATM accepts a withdrawal only when:
Amount is a multiple of 100.
Amount is greater than 0.
Amount does not exceed the account balance.
After withdrawal, at least 500 must remain.
ATM allows a maximum withdrawal of 20,000.
Print Approved or Rejected.*/
#include <stdio.h>
int main()
{
    int balance, wd;
    scanf("%d %d", &balance, &wd);
    ((wd % 100) != 0) ? printf("Invalid") : (wd <= 0)            ? printf("Invalid")
                                        : (wd > balance)         ? printf("Invalid")
                                        : ((balance - wd) < 500) ? printf("Invalid")
                                        : (wd > 20000)           ? printf("Invalid")
                                                                 : printf("Successful");
}