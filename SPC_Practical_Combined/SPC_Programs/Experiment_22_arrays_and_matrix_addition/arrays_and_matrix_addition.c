#include <stdio.h>
int main(void) {
    int m[]={80,90,70,85,95},sum=0,hi=m[0],lo=m[0];
    for(int i=0;i<5;i++) {
        sum+=m[i]; if(m[i]>hi) hi=m[i]; if(m[i]<lo) lo=m[i];
    }
    printf("Total=%d Average=%.2f High=%d Low=%d\n",sum,sum/5.0,hi,lo);
    int a[2][2]={{1,2},{3,4}},b[2][2]={{5,6},{7,8}};
    for(int i=0;i<2;i++) {
        for(int j=0;j<2;j++) printf("%d ",a[i][j]+b[i][j]);
        puts("");
    } return 0;
}
