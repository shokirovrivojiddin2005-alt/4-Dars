#include <stdio.h>

void juftSonlar(int *ptr, int n) {
    for (int i = 0; i < n; i++) {
        if (*ptr % 2 == 0) {   
            printf("%d ", *ptr);
        }
        ptr++;                  
    }
}

int main() {
    int arr[8] = {3, 8, 11, 14, 7, 20, 25, 32};

    juftSonlar(arr, 8);

    return 0;
}