#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];    
    char reverseString[100];   

    printf("Nhap mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    size_t len = strlen(inputString);
    if (inputString[len - 1] == '\n') {
        inputString[len - 1] = '\0';
        len--;
    }

  
    char *start = inputString;          
    char *end = inputString + len - 1; 
    char *revPtr = reverseString;       

    while (end >= start) {
        *revPtr = *end;
        revPtr++;
        end--;
    }
    *revPtr = '\0'; 

   
    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}



