#include <stdio.h>
#include <string.h>
/* strrev is not part of standard C; reverse manually. */
int main(void) {
    char a[80]="Hello",b[40]="World",t; int ch;
    puts("1.Length 2.Concat 3.Copy 4.Compare 5.Reverse 0.Exit");
    while(scanf("%d",&ch)==1 && ch!=0) {
        switch(ch) {
            case 1: printf("%zu\n",strlen(a)); break;
            case 2: if(strlen(a)+strlen(b)<sizeof a) puts(strcat(a,b)); break;
            case 3: puts(strcpy(a,b)); break;
            case 4: printf("%d\n",strcmp(a,b)); break;
            case 5: for(int i=0,j=(int)strlen(a)-1;i<j;i++,j--) {
                t=a[i]; a[i]=a[j]; a[j]=t;
            } puts(a); break;
            default: puts("Invalid choice");
        }
    } return 0;
}
