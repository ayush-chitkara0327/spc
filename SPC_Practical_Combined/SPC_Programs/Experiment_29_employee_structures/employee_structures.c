#include <stdio.h>
struct Employee { int id; char name[30]; float salary; };
int main(void) {
    struct Employee e[5]={{1,"Aman",20000},{2,"Riya",22000},
        {3,"Raj",25000},{4,"Neha",24000},{5,"Sam",26000}};
    for(int i=0;i<5;i++)
        printf("%d %s %.2f\n",e[i].id,e[i].name,e[i].salary);
    return 0;
}
