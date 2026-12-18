#include <stdio.h>
int main(void) {
    int n,count=0,rev=0; printf("Enter a number: ");
    scanf("%d",&n);
    do { rev=rev*10+n%10; count++; n/=10; } while(n);
    printf("Digits: %d\nReverse: %d\n",count,rev); return 0;
}
