#include <stdio.h>
int main()
{
    int unit;
    printf("Enter units consumed:");
    scanf("%d", &unit);
    /* ye wrong logic h:= int first=(unit-(unit-100)<=100)?(unit-(unit-100)):0;
    int second=(unit-(unit-200)<=200)?(unit-(unit-200)):0;
    int third=(unit-(unit-300)<=300)?(unit-(unit-300)):0;
    int sixth=(unit-(unit-600)<=600)?(unit-(unit-600)):0;*/
    int bill = (unit <= 100) ? unit * 2 : (unit <= 300) ? 100 * 2 + (unit - 100) * 3
                                      : (unit <= 600)   ? 100 * 2 + 200 * 3 + (unit - 300) * 5
                                                        : (100 * 2 + 200 * 3 + 300 * 5 + (unit - 600) * 7);

    float b = (float)bill;

    float fbill_1 = b + 100;
    float surcharge = (fbill1 > 2000) ? (10 * fbill1) / 100 : 0;
    float fbill = b + surcharge + 100;
    printf("YOUR BILL:- \n");
    printf("Units consumed:- %d\n", unit);
    printf("Surcharge:- %.2f\n", surcharge);
    printf("FINAL AMOUNT:- %.2f\n", fbill);
}
