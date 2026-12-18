#include <stdio.h>
int main(void) {
    int count=10; float price=25.5; char grade='A';
    const int limit=100;
    printf("%d %.1f %c %d\n",count,price,grade,limit);
    { int count=20; printf("Local count: %d\n",count); }
    return 0;
}
