#include <stdio.h>
struct Student { int roll; char name[30]; float marks; };
int main(void) {
    struct Student s[2]={{1,"Aman",85},{2,"Riya",92}};
    for(int i=0;i<2;i++)
        printf("%d %s %.1f\n",s[i].roll,s[i].name,s[i].marks);
    return 0;
}
