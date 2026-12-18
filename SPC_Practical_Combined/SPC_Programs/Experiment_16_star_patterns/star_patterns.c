#include <stdio.h>
int main(void) {
    for(int i=1;i<=6;i++) {
        for(int j=1;j<=i;j++) printf("*"); puts("");
    }
    puts("");
    for(int i=1;i<=6;i++) {
        for(int j=0;j<6-i;j++) printf(" ");
        for(int j=0;j<i;j++) printf("*"); puts("");
    } return 0;
}
