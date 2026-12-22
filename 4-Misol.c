#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr + 5;    

    for (int i = 0; i < 5; i++) {
        ptr--;             
        printf("%d ", *ptr);
    }

    return 0;
}