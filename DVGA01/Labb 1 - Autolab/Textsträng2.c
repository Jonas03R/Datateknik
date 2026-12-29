#include <stdio.h>

int main(void)
{
    char message[102];
    int i;

    if (fgets(message, sizeof(message), stdin) == NULL) {
        return 1;
    }

    for (i = 0; message[i] != '\0' && message[i] != '\n'; i++) {
        message[i] = (message[i] - 'A' + 23) % 26 + 'A';
    }
    message[i] = '\0';

    printf("%s\n", message);

    return 0;
}