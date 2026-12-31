#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    return *(const unsigned *)a - *(const unsigned *)b;
}

int main() {
    unsigned i = 0;
    unsigned list[] = {100, 50, 25, 200};

    printf("Before sort: ");
        for (i = 0; i < 4; i++) {
            if (i < 3) {
                printf("%u, ", list[i]);
            }
            else {
                printf("%u\n", list[i]);
        }
    }

    qsort(list, sizeof(unsigned), 4, cmp);

    printf("After sort: ");
    for (i = 0; i < 4; i++) {
        if (i < 3) {
            printf("%u, ", list[i]);
        }
        else {
            printf("%u\n", list[i]);
        }
    }

    return 0;
    
}