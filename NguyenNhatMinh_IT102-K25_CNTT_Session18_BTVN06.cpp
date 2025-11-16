#include <stdio.h>

int linearSearch(int *arr, int size, int searchValue) {
    for(int i = 0; i < size; i++) {
        if(*(arr + i) == searchValue) {
            return i;  
        }
    }
    return -1; 
}

int main() {
    int arr[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    int searchValue = 7;
    int result = linearSearch(arr, size, searchValue);
    if(result != -1) {
        printf("Tim thay phan tu %d tai vi tri %d\n", searchValue, result);
    } else {
        printf("Khong tim thay phan tu %d\n", searchValue);
    }
    return 0;
}
