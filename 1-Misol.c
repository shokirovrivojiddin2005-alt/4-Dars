#include <stdio.h>

int main() {
    int a = 15;
    int *p = &a;   

    *p = 50;       

    printf("a = %d\n", a);

    return 0;
}