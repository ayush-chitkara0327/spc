#include <stdio.h>
#include <string.h> //used for string length
#include <math.h>
#include <stdlib.h> //memory management, negative ko positive v krta h
#include <ctype.h>  // to check char and digit, whether the input given is char or digit.
#include <time.h>
int main()
{
    char myword[] = "Welcome Home"; // 12 h pr 13 show krega ek extra null char include krta h
    printf("The length of the sentence is %d", strlen(myword));
    char myword2[strlen(myword)]; // strlen se unnecessary space remove hojyenge
    char differnceword[] = "Hello";
    char myword3[15];
    strcpy(myword3, myword);
    strcpy(myword2, myword); // pehle destination phir source
    printf("\n%s", myword2);
    (strcmp(myword, myword3) == 0) ? printf("\nEqual\n") : printf("\nNot Equal\n");
    // math. h yaha se shuru

    printf("%.0lf", pow(6, 3)); // 6^2, float ya double format specifier me bas kam krta h
    printf("\n%lf", sqrt(5));
    printf("\n%lf", ceil(7.1));
    printf("\n%lf", floor(7.1));

    // stdlib.h yaha se shuru
    printf("\n%d", abs(-4));

    // ctype.h yaha se shur
    (isalpha('A')) ? printf("\nAlphabet") : printf("\n Not an Alphabet");
    (isdigit('A')) ? printf("\nDigit") : printf("\nNot a Digit");
    printf("\n%c", toupper('a'));
    printf("\n%c", tolower('A'));

    // time.h yaha se shuru
    time_t mytime;
    time(&mytime);
    printf("\n%s", ctime(&mytime));
}