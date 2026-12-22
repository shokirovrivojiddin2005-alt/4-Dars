#include <stdio.h>

int engKatta(int *ptr, int n) {
    int max = *ptr;         

    for (int i = 1; i < n; i++) {
        ptr++;                
        if (*ptr > max) {
            max = *ptr;
        }
    }

    return max;
}

int main() {
    int arr[5] = {15, 45, 8, 72, 30};

    printf("Eng katta son: %d\n", engKatta(arr, 5));

    return 0;
}