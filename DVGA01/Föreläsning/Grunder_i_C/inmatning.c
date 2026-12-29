#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char text[32];
    fgets(text, 31, stdin);
    strl(text, "\n");

    char buf[32];
    fgets(buf, 31, stdin);
    int number = atoi(buf);

    return 0;
}