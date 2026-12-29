#include <stdio.h>

int main(void)
{
    int number;

    for (int i = 0; i < 5; i++) {
        scanf("%d", &number);

        if (number % 2 == 0) {
            printf("even\n");
        } else {
            printf("odd\n");
        }
    }

    return 0;
}