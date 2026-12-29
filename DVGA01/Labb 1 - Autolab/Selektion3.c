#include <stdio.h>

int main(void)
{
    int n;
    int sum = 0;
    int number = 0;

    scanf("%d", &n);

    do {
        number++;
        sum += number;
    } while (sum <= n);

    printf("%d %d\n", sum, number);

    return 0;
}