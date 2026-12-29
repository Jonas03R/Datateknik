#include <stdio.h>

int main() {    
    int temperature = 25; // Example temperature value

    if (temperature < 10) {
        printf("It's winter!\n");
    } else if (temperature > 30) {
        printf("It's summer!\n");
    } else {
        printf("Uncertain season!\n");
    }
    
    return 0;
}