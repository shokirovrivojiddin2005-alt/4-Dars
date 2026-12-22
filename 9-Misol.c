#include <stdio.h>

void arrayHisobla(int *ptr, int n) {
    int yigindi = 0;

    for (int i = 0; i < n; i++) {
        yigindi = yigindi + *ptr;    
        ptr++;                      
    }

    float ortacha = (float)yigindi / n;

    printf("Yig'indi: %d\n", yigindi);
    printf("O'rtacha qiymat: %.2f\n", ortacha);
}

int main() {
    int arr[6] = {5, 10, 15, 20, 25, 30};

    arrayHisobla(arr, 6);

    return 0;
}