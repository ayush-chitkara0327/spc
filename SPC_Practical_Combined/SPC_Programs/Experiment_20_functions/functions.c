#include <stdio.h>
int fact(int n) { int f=1; for(int i=2;i<=n;i++) f*=i; return f; }
int prime(int n) {
    if(n<2) return 0;
    for(int i=2;i<=n/i;i++) if(n%i==0) return 0;
    return 1;
}
void swap(int *a,int *b) { int t=*a; *a=*b; *b=t; }
int main(void) {
    int a=5,b=7;
    printf("Factorial: %d\nPrime: %s\n",fact(a),prime(b)?"Yes":"No");
    swap(&a,&b); printf("Swapped: %d %d\n",a,b); return 0;
}
