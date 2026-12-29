#include <stdio.h>

#define N 10

int main(void)
{
    int number;
    int smallest;
    int largest;

    scanf("%d", &number);
    smallest = number;
    largest = number;

    for (int i = 1; i < N; i++) {
        scanf("%d", &number);

        if (number < smallest) {
            smallest = number;
        }
        if (number > largest) {
            largest = number;
        }
    }

    printf("%d %d\n", largest, smallest);

    return 0;
}