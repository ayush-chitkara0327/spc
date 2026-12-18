#include <stdio.h>
int main()
{
    char letter;
    letter = getchar();
    putchar(letter);
    // scanf("%c",&letter);
    // printf("%c",letter);
    char word[100];
    // scanf("%s", &word);
    // printf("%s", word);
    fgets(word, sizeof(word), stdin);
    // printf("%s", word);
    puts(word);
}