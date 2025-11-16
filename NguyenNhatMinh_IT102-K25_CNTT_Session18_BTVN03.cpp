#include <stdio.h>

void sum(int *result, int number1, int number2) {
    *result = number1 + number2;   
}

int main() {
    int a = 5;
    int b = 7;
    int result = 0;
    sum(&result, a, b);
    printf("Tong cua %d va %d la: %d\n", a, b, result);
    return 0;
}
