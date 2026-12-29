#include <stdio.h>

int main() {
    int x = 5;
    int y = ++x;
    int z = --y + ++x;
    printf("x == %d\n", ++x);
    printf("x+1 == %d\n", x + 1);
    printf("x == %d\n", x);
    x*=3;
    printf("Borde vara 21: %d\n", x);
    printf("%d / %d == %d\n", x, 4, x/4);
    printf("%d %% %d == %d\n", x, 4, x%4);
    printf("%d / %d + %d %% %d = %d\n", x, 4, x, 4, x);
    return 0;
}