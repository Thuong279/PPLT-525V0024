#include <stdio.h>

int findMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int arr[] = {3, 5, 7, 2, 8, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int max = findMax(arr, n);
    printf("Gia tri lon nhat la: %d\n", max);

    return 0;
}
