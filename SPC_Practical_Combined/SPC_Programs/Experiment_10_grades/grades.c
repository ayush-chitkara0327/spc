#include <stdio.h>
int main(void) {
    int m; char g; printf("Enter marks: ");
    scanf("%d",&m);
    if(m>=90) g='A'; else if(m>=75) g='B';
    else if(m>=60) g='C'; else if(m>=40) g='D'; else g='F';
    printf("Grade: %c\n",g);
    switch(g) {
        case 'A': puts("Excellent"); break;
        case 'B': puts("Very good"); break;
        case 'C': puts("Good"); break;
        case 'D': puts("Pass"); break;
        default: puts("Fail");
    } return 0;
}
