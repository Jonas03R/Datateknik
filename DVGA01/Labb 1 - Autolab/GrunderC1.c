#include <stdio.h>

int main(void)
{
    int first;
    int second;

    scanf("%d %d", &first, &second);

    printf("%d %d %d\n",
           first + second,
           first * second,
           first / second);

    return 0;
}