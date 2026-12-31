#include <stdio.h>
#include <stdbool.h>

void sort(unsigned list[], unsigned length) {
    unsigned i;
    unsigned j;
    unsigned tmp;

    for (i = 0; i < length - 1; i++) {
        for (j = i + 1; j < length; j++) {
            if (list[i] > list[j]) {
                tmp = list[i];
                list[i] = list[j];
                list[j] = tmp;
            }
        }
    }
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

    sort(list, 4);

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