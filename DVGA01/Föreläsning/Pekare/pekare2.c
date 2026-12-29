#include <stdio.h>
const int MAX_SIZE = 100;

int main() {
    int a = 10;
    int b = 20;
    const int *p = &a; // p kan ändras till att p pekar på en annan variabel, men det p pekar på kan inte ändras
    p = &b; // Tillåtet
    int *const q = &a; // Det q pekar på kan ändras, men q kan inte peka på en annan variabel
    *q = 30; // Tillåtet

    return 0;
}

