#include <stdio.h>

int main() {
    int x = 10;     
    int *p = &x;    


    printf("Gia tri cua x : %d\n", x);
    printf("Gia tri cua x : %d\n", *p);


    printf("Dia chi cua x : %p\n", &x);
    printf("Dia chi cua x : %p\n", p);

    return 0;
}



