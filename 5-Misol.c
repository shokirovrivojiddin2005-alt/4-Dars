#include <stdio.h>

int main() {
    int arr[5] = {2, 4, 6, 8, 10};
    int *ptr = arr;    

    for (int i = 0; i < 5; i++) {
        *ptr = *ptr + 5;   
        printf("%d ", *ptr);
        ptr++;              
    }

    return 0;
}