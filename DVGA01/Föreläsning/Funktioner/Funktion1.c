#include <stdio.h>

int a = 9;
int b = 4;

int funk1(int *a){
    return *a + b;
}

int funk2(int *b){
    *b = *b - 2;
    return *b - 2;
}

int funk3(int *a, int *b){
    int c;
    c = funk2(a);
    c = c + funk1(b);
    return *a + *b + c;
}

int main(int argc, const char * argv[]) {
    int a = 2;
    int b = 8;
    printf("Resultat %d\n", funk3(&b, &a));
    return 0;
}
