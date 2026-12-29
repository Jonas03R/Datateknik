#include <stdio.h>

int main() {
    int x = 5;
    char c = 'J';
    float f = 2.17;
    double d = 3.14159;
    printf("x innehåller talet %d\n", x);
    printf("x:s storlek är %lu\n", sizeof(x));
    printf("c innehåller %c\t eller som heltal %d\n", c, c);
    printf("f innehåller %.3f\n", f);
    printf("d innehåller %lf\n", d);
    printf("f:s storlek är %lu\n", sizeof(f), sizeof(d));
    return 0;
}