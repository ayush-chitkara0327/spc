#include <stdio.h>
int main()
{
    char letter;
    char word[100];
    int i = 0;

    while ((letter = getchar()) != '\n')
    {
        word[i] = letter;
        // putchar(letter);
        i++;
    }
    word[i] = '\0';
    // puts(word);
    // printf("%s",word);
    for (int i = 0; word[i] != '\0'; i++)
    {

        putchar(word[i]);
    }
}