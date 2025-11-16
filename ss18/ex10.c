#include <stdio.h>


void xoaPhanTu(int arr[], int *n, int viTri) {
    if (viTri < 0 || viTri >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
int i; 
    for ( i = viTri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }

 
    (*n)--;
}


void inMang(int arr[], int n) {
	int i; 
    for ( i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {2, 4, 6, 8, 10};  
    int n = 5;                     
    int viTri;

    printf("Mang ban dau: ");
    inMang(arr, n);

    
    printf("Nhap vi tri can xoa (0-%d): ", n-1);
    scanf("%d", &viTri);

    
    xoaPhanTu(arr, &n, viTri);

  
    printf("Mang sau khi xoa: ");
    inMang(arr, n);

    return 0;
}



