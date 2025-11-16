#include <stdio.h>

int main() {
    int a = 10;      
    int *ptr = &a;     
    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a (dung &a): %d\n", (void*)&a);
    printf("Gia tri cua a (thong qua con tro *ptr): %d\n", *ptr);
    printf("Dia chi ma con tro ptr dang tro den: %d\n", (void*)ptr);
    return 0;
}
