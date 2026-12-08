#include <stdio.h>
int main()
{
int account_number;
printf("Enter your account number: ");
scanf("%d", &account_number);

float withdrawal_amount;
printf("Enter the amount to withdraw: ");
scanf("%f", &withdrawal_amount);
printf("Account Number: %d\n", account_number);
printf("Withdrawal Amount: %.2f\n", withdrawal_amount);
printf("Please collect your cash.\n");
printf("THANK YOU FOR USING OUR ATM SERVICE!\n");
return 0;

}