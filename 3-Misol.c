#include <stdio.h>

int main() {
    int arr[6] = {4, 8, 12, 16, 20, 24};
    int *ptr = arr;    

    for (int i = 0; i < 6; i++) {
        printf("%d ", *ptr);
        ptr++;        
    }

    return 0;
}