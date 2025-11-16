#include <stdio.h>


void themPhanTu(int arr[], int *n, int giaTri, int viTri) {
    if (viTri < 0 || viTri > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

int i; 
    for ( i = *n; i > viTri; i--) {
        arr[i] = arr[i - 1];
    }

  
    arr[viTri] = giaTri;

   
    (*n)++;
}


void inMang(int arr[], int n) {
	int i; 
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[100] = {1, 3, 5, 7, 9};  
    int n = 5;                        
    int giaTri, viTri;

    printf("Mang ban dau: ");
    inMang(arr, n);

   
    printf("Nhap gia tri can them: ");
    scanf("%d", &giaTri);
    printf("Nhap vi tri can them (0-%d): ", n);
    scanf("%d", &viTri);

  
    themPhanTu(arr, &n, giaTri, viTri);

 
    printf("Mang sau khi them: ");
    inMang(arr, n);

    return 0;
}



