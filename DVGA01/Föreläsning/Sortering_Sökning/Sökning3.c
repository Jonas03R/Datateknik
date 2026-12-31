// Binary search of a sorted list
#include <stdio.h>
#include <stdlib.h>

#define SIZE 15

int cmp(const void *a, const void *b) {
    return *(const unsigned *)a - *(const unsigned *)b;
}

int main () {
    unsigned list[SIZE] = {0};

    for (unsigned i = 0; i < SIZE; ++i) {
        list[i] = 2 * i;
    }

    printf("%s", "Enter a number between 0 and 28: ");
    unsigned key = 0;
    scanf("%u", &key);

    void *pos = bsearch(&key, list, SIZE, sizeof(unsigned), cmp);

    if (pos != NULL) {
        printf("\n%u Found at index %lu\n", key, (unsigned *)pos - list);
    } else {
        printf("\n%d not found\n", key);
    }
}
