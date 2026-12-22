#include <stdio.h>

void almashtir(int *p, int *p1, int *p2) {
    int temp = *p;    

    *p = *p1;        
    *p1 = *p2;       
    *p2 = temp;      
}

int main() {
    int a = 10, b = 20, c = 30;

    almashtir(&a, &b, &c);

    printf("a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}