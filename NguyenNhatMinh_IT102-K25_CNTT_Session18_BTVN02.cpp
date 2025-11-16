#include <stdio.h>

void swap(int *number1, int *number2) {
    int temp = *number1;  
    *number1 = *number2;        
    *number2 = temp;      
}

int main() {
    int a = 5;
    int b = 10;
    printf("Gia tri truoc khi hoan doi: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("Gia tri sau khi hoan doi: a = %d, b = %d\n", a, b);
    return 0;
}
