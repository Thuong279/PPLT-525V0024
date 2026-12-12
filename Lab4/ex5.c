#include <stdio.h>

int sumNonPositive(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] <= 0) {
            sum += arr[i];
        }
    }
    return sum;
}

int main() {
    int arr[] = {3, -5, 7, -2, 0, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int sum = sumNonPositive(arr, n);
    printf("Tong cac so khong duong trong mang la: %d\n", sum);

    return 0;
}
