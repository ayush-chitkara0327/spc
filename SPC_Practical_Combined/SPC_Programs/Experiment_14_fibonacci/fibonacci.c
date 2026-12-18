#include <stdio.h>
int main(void) {
    int n,a=0,b=1; printf("Enter number of terms: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++) { printf("%d ",a); int t=a+b; a=b; b=t; }
    puts(""); return 0;
}
