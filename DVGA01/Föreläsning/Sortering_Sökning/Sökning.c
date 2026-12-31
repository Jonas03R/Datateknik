// Linear search
#include <stdio.h>

#define SIZE 100

int linear_search(const unsigned list[], int key, unsigned size) {
    for (unsigned n = 0; n < size; ++n) {
        if (list[n] == key) {
            return n;
        }
    }

    return -1;
}

int main (void) {
    unsigned list[SIZE] = {0};

    for (unsigned x = 0; x < SIZE; ++x) {
        list[x] = 2 * x;
        if (x < SIZE - 1) {
            printf("%u, ", list[x]);
        } else {
            printf("%u\n", list[x]);
        }
    }

    printf("Enter integer search key: ");
    int search_key = 0;
    scanf("%d", &search_key);

    int i = linear_search(list, search_key, SIZE);

    if (i != -1) {
        printf("Found value at index %d\n", i);
    } else {
        puts("Value nor found");
    }
}
