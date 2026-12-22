#include <stdio.h>

int main() {
    int a = 25;
    int *p = NULL;    

    if (p == NULL) {
        printf("Pointer bo'sh\n");
    } else {
        printf("Pointer bo'sh emas\n");
    }

    p = &a;          
    *p = 100;         

    printf("a = %d\n", a);

    return 0;
}