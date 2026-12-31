#include <stdio.h>
#include <stdbool.h>

void sort(unsigned list[], unsigned length) {
    unsigned i;
    unsigned tmp;
    bool has_swapped;

    do {
        has_swapped = false;
        for (i = 0; i < length - 1; i++) {
            if (list[i] > list[i + 1]) {
                tmp = list[i];
                list[i] = list[i + 1];
                list[i + 1] = tmp;
                has_swapped = true;
            }
        }
    } while (has_swapped);
}

int main() {
    unsigned i = 0;
    unsigned list[] = {100, 50, 25, 200};

    printf("Before sort: ");
    for (i = 0; i < 4; i++) {
        if (i < 3) {
            prinf("%u, ", list[i]);
        }
        else {
            prinf("%u\n", list[i]);

        }
    }

    sort(list, 4);

    printf("After sort:");
        for (i = 0; i < 4; i++) {
        if (i < 3) {
            prinf("%u, ", list[i]);
        }
        else {
            prinf("%u\n", list[i]);

        }
    }

    return 0;
}