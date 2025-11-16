#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];   
    char reverseString[100]; 
    char *ptrInput, *ptrReverse;
    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    size_t length = strlen(inputString);
    if(inputString[length - 1] == '\n') {
    	inputString[length - 1] = '\0';
        length--;
    }
    ptrInput = inputString;
    ptrReverse = reverseString;
    for(int i = length - 1; i >= 0; i--) {
        *ptrReverse = *(ptrInput + i);
        ptrReverse++;
    }
    *ptrReverse = '\0'; 
    printf("Chuoi ban vua nhap: %s\n", inputString);
    printf("Chuoi dao nguoc la: %s\n", reverseString);
    return 0;
}
