#include <stdio.h>
int main()
{
    char a[] = "english";
    char b[] = "maths";
    char c[] = "science";
    char d[]="hindi";
    char myarray[10];
    myarray[0] = 'a';
    myarray[1] = 'b';
    myarray[3] = 'c';
    myarray[4] = 'd';
    printf("%s\n",myarray[3]);
}