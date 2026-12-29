// Pointer arithmetic in C
#include <stdio.h>

int main() {
    int vec[7] = {0, 1, 2, 3, 4, 5, 6};
    int *l_ptr = &vec[0]; 
    int *u_ptr = &vec[6];

    printf("l_uptr + 6 = %d\n", *(l_ptr + 6));
    printf("u_ptr - 6 = %d\n", *(u_ptr - 6));
    printf("u_ptr - l_ptr = %ld\n", u_ptr - l_ptr);

    return 0;
}