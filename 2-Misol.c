#include <stdio.h>

int main() {
    int a = 10, b = 20;
    int *p = &a;    
    int *p1 = &b;

    printf("a = %d\n", *p);
    printf("b = %d\n", *p1);

    printf("a ning manzili: %p\n", p);
    printf("b ning manzili: %p\n", p1);

    return 0;
}