#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubbleSort(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                swap(arr + j, arr + j + 1);
            }
        }
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d%s", arr[i], (i < size - 1) ? ", " : "");
    }
    printf("\n");
}

int main() {
    int data[] = {5, 1, 4, 2, 8, 3};
    int n = sizeof(data) / sizeof(data[0]); 

    printf("Mang ban dau: ");
    printArray(data, n);
    bubbleSort(data, n); 
    printf("\nMang sau khi sap xep: ");
    printArray(data, n);

    return 0;
}
