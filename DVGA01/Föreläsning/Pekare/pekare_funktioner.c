// Demonstration of pointer functions in C
#include <stdio.h>

int add(int x, int y)
int sub(int x, int y)

int main() {
    int (*func_ptr)(int, int) = add;
    printf("add(10, 20) = %d\n", func_ptr(10, 20));
    func_ptr = sub;
    printf("sub(10, 20) = %d\n", func_ptr(10, 20));

    return 0;
}

int add(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}
