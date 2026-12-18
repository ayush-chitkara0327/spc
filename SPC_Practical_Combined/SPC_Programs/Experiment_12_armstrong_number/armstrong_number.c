#include <stdio.h>
int main(void) {
    int n,d=0,sum=0; printf("Enter a number: ");
    scanf("%d",&n);
    if(n < 0) { puts("Not Armstrong"); return 0; }
    for(int x=n;x;x/=10) d++;
    for(int x=n;x;x/=10) {
        int p=1; for(int j=0;j<d;j++) p*=x%10;
        sum+=p;
    }
    puts(sum==n?"Armstrong":"Not Armstrong"); return 0;
}
