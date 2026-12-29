#include <stdio.h>

int main() {
    switch (status) {
        case 1:
            printf("Shutdown Success\n");
            break;
        case 2:
            printf("Control Rod Failure\n");
            break;
        case 3:
            printf("Door Failure\n");
            break;
        case 4:
            printf("Coolant Failure\n");
            break;
        default:
            printf("Unknown Status! \n");
            break;
    }

    return 0;
}