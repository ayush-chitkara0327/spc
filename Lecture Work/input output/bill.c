#include <stdio.h>
int main()
{
    char product[20];
    printf("Enter product name:");
    scanf("%[^\n]",&product);

    int quantity;
    printf("Enter quantity:");
    scanf("%d",&quantity);

    int price;
    printf("Enter price:");
    scanf("%d",&price);

    int total = quantity * price;
    printf("TOTAL BILL:--\nProduct: %s\nQuantity: %d\nPrice: %d\nTotal amount: %d",product,quantity,price,total);
    return 0;
}