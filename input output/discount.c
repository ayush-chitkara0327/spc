#include <stdio.h>
int main()
{
char name[50];
printf("Enter the product name: ");
scanf("%s", name);
float original_price;
printf("Enter the original price of the product: ");
scanf("%f", &original_price);
float discount_percentage;
printf("Enter the discount percentage: ");
scanf("%f", &discount_percentage);
float discount_amount = (original_price * discount_percentage) / 100;
float final_price = original_price - discount_amount;
printf("Product Name: %s\n", name);
printf("Original Price: %.2f\n", original_price);
printf("Discount Percentage: %.2f%%\n", discount_percentage);
printf("Discount Amount: %.2f\n", discount_amount);
printf("Final Price: %.2f\n", final_price);

return 0;
}