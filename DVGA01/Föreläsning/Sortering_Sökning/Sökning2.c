// Binary search of a sorted list
#include <stdio.h>

#define SIZE 15

int binary_search(const unsigned b[], unsigned key, unsigned low, unsigned high);
void printheader(void);
void print_row(const unsigned b[], unsigned low, unsigned mid, unsigned high);

int main (void) {
    unsigned list[SIZE] = {0};

    for (unsigned i = 0; i < SIZE; ++i) {
        list[i] = 2 * i;
    }

    printf("Enter a number between 0 and 28: ");
    int key = 0;
    scanf("%u", &key);

    print_header();

    int result = binary_search(list, key, 0, SIZE - 1);

    if (result != -1){
        printf("\n%u found at index %u\n", key, result);
    } else {
        printf("\n%d not found\n", key);
    }
}

int binary_searvh(const unsigned b[], unsigned key, unsigned low, unsigned high) {
    while (low <= high) {
        unsigned middle = (low + high) / 2;

        print_row(b, low, middle, high);

        if (key == b[middle]) {
            return middle;
        }
        else if (key < b[middle]) {
            high = middle - 1;
        } else {
            low = middle + 1;
        }
    }

    return -1;
}

void print_header(void)
{
    puts("\nIndices:");

    for (unsigned i = 0; i < SIZE; ++i) {
        printf("%3u ", i);
    }

    puts("");

    for (int i = 1; i <= 4 * SIZE; ++i) {
        printf("%s", "-");
    }

    puts("");
}

void print_row(const unsigned b[], unsigned low, unsigned mid, unsigned high) {
    for (unsigned i = 0; i < SIZE; ++i) {
        if (i < low || i > high) {
            printf("%s", "   ");
        } else if (i == mid) {
            printf("%3d", b[i]);
        } else {
            printf("%3d", b[i]);
        }
    }

    puts("");
}
