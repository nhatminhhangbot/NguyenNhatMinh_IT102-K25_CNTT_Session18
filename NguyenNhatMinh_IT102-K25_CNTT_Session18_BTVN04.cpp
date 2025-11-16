#include <stdio.h>

void printArray(int *arr, int size) {
	printf("Cac phan tu trong mang la: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));  
    }
    printf("\n");
}

int main() {
    int arr[] = {5, 10, 15, 20, 25};
    int size = sizeof(arr) / sizeof(arr[0]);
    printArray(arr, size);
    return 0;
}
