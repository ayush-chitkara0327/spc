#include <stdio.h>
int main(void) {
    int a[]={1,2,3,2,4,1,2},n=7;
    for(int i=0;i<n;i++) {
        int seen=0;
        for(int j=0;j<i;j++) if(a[i]==a[j]) seen=1;
        if(seen) continue;
        for(int j=i+1;j<n;j++) if(a[i]==a[j]) {
            printf("%d ",a[i]); break;
        }
    } puts(""); return 0;
}
