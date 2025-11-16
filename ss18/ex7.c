#include <stdio.h>


void sapXep(int arr[], int n) {
	int i; 
    for( i = 0; i < n-1; i++) {
    	int j; 
        for(j = 0; j < n-1-i; j++) {
            if(arr[j] > arr[j+1]) {
               
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}


void inMang(int arr[], int n) {
	int i; 
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    
    int arr[] = {9, 3, 7, 1, 5, 4};
    int n = sizeof(arr)/sizeof(arr[0]);

    printf("Mang ban dau: ");
    inMang(arr, n);

    sapXep(arr, n);

    printf("Mang sau khi sap xep: ");
    inMang(arr, n);

    return 0;
}



