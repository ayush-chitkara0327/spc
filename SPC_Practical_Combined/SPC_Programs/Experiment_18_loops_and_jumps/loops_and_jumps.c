#include <stdio.h>
int main(void) {
    int a=0,b=1,n,sum=0; printf("Enter N: ");
    scanf("%d",&n);
    for(int i=0;i<10;i++) { printf("%d ",a); int t=a+b; a=b; b=t; }
    for(int i=2;i<=n;i+=2) sum+=i;
    printf("\nEven sum: %d\n",sum);
    for(int i=1;i<=10;i++) {
        if(i==3) continue; if(i==6) break; printf("%d ",i);
    }
    puts("\nGoto demonstration:");
    int k=1;
    repeat: printf("%d ",k++);
    if(k<=3) goto repeat;
    puts(""); return 0;
}
