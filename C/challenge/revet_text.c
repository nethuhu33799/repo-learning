#include <stdio.h>
#define MAXSIZE 1000

void revert(char from[], char to[], int size);
int main()
{
    char text[MAXSIZE];
    char revert_text[MAXSIZE];
    int size, c;

    size = 0;
    while (size < MAXSIZE && (c = getchar()) != EOF)
    {
        text[size++] = c;
    }
    text[size] = '\0';
    if (size > 0)
    {        
        revert(text, revert_text, size);
        printf("\n%s\n", revert_text);
    }
    if (size == 0)
        printf("\nplease writing a text ......");
    return 0;
}

void revert(char from[], char to[], int size)
{
    int i = 0;
    size--;
    int limit = size;

    while (i != limit + 1 && (to[i] = from[size]))
    {
        i++;
        size--;
    }
    i++;
    to[i] = '\0';
}