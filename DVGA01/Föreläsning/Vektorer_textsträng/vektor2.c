#include <stdio.h>
#define SIZE 5

int main() {
    int vektor[SIZE];
    for(int i = 0; i < SIZE; i++) {
        scanf("%d", &vektor[1]);
    }
    for(int i = SIZE - 1; i >= 0; i--) {
        printf("%d\n", vektor[i]);
    }
    return 0;
}