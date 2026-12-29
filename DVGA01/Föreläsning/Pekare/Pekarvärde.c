#include <stdio.h>

void incr(int*x) {
    *x += 1;
}

int main() {
    int x = 10;

    printf( "x = %d\n", x); // x är 10
    incr(&x);
    printf( "x = %d\n", x); // x är 11

    return 0;
}
