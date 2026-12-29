#include <stdio.h>

int main(void)
{
    char text[102];
    int count = 0;

    if (fgets(text, sizeof(text), stdin) == NULL) {
        return 1;
    }

    for (int i = 0; text[i] != '\0' && text[i + 1] != '\0'; i++) {
        if (text[i] == 'a' && text[i + 1] == 'b') {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}