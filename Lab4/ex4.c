#include <stdio.h>

int sumArray(int arr[], int n) {
    int sum = arr[0];
    for (int i = 1; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int arr[] = {3, 5, 7, 2, 8, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int sum = sumArray(arr, n);
    printf("Tong cac phan tu trong mang la: %d\n", sum);

    return 0;
}
