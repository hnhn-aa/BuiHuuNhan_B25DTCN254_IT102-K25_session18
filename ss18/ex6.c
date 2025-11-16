#include <stdio.h>


int timKiem(int arr[], int n, int giaTri) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == giaTri) {
            return i;
        }
    }
    return -1; 
}

int main() {
    
    int arr[] = {5, 8, 12, 7, 9, 3};
    int n = sizeof(arr)/sizeof(arr[0]);
    int giaTriTim;

    printf("Nhap gia tri can tim: ");
    scanf("%d", &giaTriTim);

   
    int viTri = timKiem(arr, n, giaTriTim);

   
    if (viTri != -1) {
        printf("Gia tri %d duoc tim thay o vi tri %d.\n", giaTriTim, viTri);
    } else {
        printf("Khong tim thay gia tri %d trong mang.\n", giaTriTim);
    }

    return 0;
}



