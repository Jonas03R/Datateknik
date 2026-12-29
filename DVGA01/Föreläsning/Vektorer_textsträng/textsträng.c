#include <stdio.h>

#define SIZE 32

int main {
    char text[SIZE];
    scanf("%s", text);
    if(strcamp(text, "hello") == 0) {
        printf("Hello world!\n");
    } else {
        printf("Don't understand %s\n", text);
    }
    return 0
}