#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char text [32];
    fgets(text, 32, stdin);
    strtok(text, "\n");

    char buf[32];
    fgets(buf, 32, stdin);
    int number = atoi(buf);

    return 0;
}