#include <stdio.h>

int main() {
    int a = 10;
    void *p = &a; 

    printf("Variablen som p pekar på har värdet %d\n", *(int *)p);
    // printf("Variablen som p pekar på har värdet %d\n", *(int *)p);  // Fungerar inte eftersom C inte vet vad p pekar p

    return 0;
}