#include <stdio.h>

int main() {
    if (temperature > 0) {
        printf("Temperature is: ");
        if (temperature < 250) {
            printf("Critical\n");
        } else {
            printf("Normal\n");
        }
    } else {
        printf("Temperature negative, system is shut down\n");
    }

    return 0;
}