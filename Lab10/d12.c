#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIdx]) minIdx = j;
        }
        swap(&a[i], &a[minIdx]);
    }
}

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) swap(&a[j], &a[j + 1]);
        }
    }
}

void printArray(int a[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

int main() {
    int a1[] = {64, 25, 12, 22, 11};
    int a2[] = {64, 25, 12, 22, 11};
    int n = 5;
    selectionSort(a1, n);
    printf("Selection Sort: ");
    printArray(a1, n);
    bubbleSort(a2, n);
    printf("Bubble Sort: ");
    printArray(a2, n);
    return 0;
}
