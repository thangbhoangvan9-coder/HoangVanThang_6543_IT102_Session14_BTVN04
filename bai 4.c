#include <stdio.h>


void printArray(int arr[], int size) {
    printf("Cac phan tu trong mang la:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


int main() {
    int numbers[] = {10, 2, 30, 4, 5};
    int n = 5;

    printArray(numbers, n);

    return 0;
}
