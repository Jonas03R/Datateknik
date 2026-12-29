#include <stdio.h>

int main(void)
{
    char language;

    scanf(" %c", &language);

    switch (language) {
        case 's':
        case 'S':
            printf("hej\n");
            break;
        case 'e':
        case 'E':
            printf("hello\n");
            break;
        case 't':
        case 'T':
            printf("hallo\n");
            break;
    }

    return 0;
}