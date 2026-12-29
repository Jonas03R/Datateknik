
// Correspondence between vectors and pointers
#include <stdio.h>

int main() {
    int vec[7] = {0, 1, 2, 3, 4, 5, 6};

    for (int i = 0; i < 7; i++) {
        // printf("vec[%d] = %d\n", i, *(vec + i));
        printf("vec[%d] = %d\n", i, vec[i]);
    }

    return 0;
}