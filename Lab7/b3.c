#include <stdio.h>

void selectionSortDesc(int* arr, int size) {
    int i, start, max_index, temp;
    for (start = 0; start < size - 1; start++) {
        max_index = start;
        for (i = start + 1; i < size; i++) {
            if (arr[i] > arr[max_index]) {
                max_index = i;
            }
        }

        temp = arr[start];
        arr[start] = arr[max_index];
        arr[max_index] = temp;
    }
}

int main() {
    int n;
    int arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    selectionSortDesc(arr, n);

    printf("Sorted array (descending): ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
