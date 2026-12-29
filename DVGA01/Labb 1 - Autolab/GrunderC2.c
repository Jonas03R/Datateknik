#include <stdio.h>

int main(void)
{
    char letter;

    scanf(" %c", &letter);

    printf("%c %c\n", letter - 1, letter + 1);

    return 0;
}