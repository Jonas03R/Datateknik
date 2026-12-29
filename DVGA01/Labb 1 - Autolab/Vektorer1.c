#include <stdio.h>

int main(void)
{
    int count;
    int first[10];
    int second[10];

    scanf("%d", &count);

    for (int i = 0; i < count; i++) {
        scanf("%d", &first[i]);
    }

    for (int i = 0; i < count; i++) {
        scanf("%d", &second[i]);
    }

    for (int i = 0; i < count; i++) {
        printf("%d\n", first[i] + second[i]);
    }

    return 0;
}