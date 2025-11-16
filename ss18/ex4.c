#include <stdio.h>


void inMang(int *arr, int n) {
    int i; 
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main(void) {
    int a[] = {5, 10, 15, 20, 25};
    int size = sizeof(a) / sizeof(a[0]);

    printf("Cac phan tu trong mang: ");
    inMang(a, size);

    return 0;
}

