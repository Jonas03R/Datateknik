#include <stdio.h>

int main(void)
{
    int number;
    int sum = 0;

    while (scanf("%d", &number) == 1 && number != 0) {
        sum += number;
        printf("%d\n", sum);
    }

    return 0;
}