#include <stdio.h>

int sumEven(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            sum += arr[i];
        }
    }
    return sum;
}

int main() {
    int arr[] = {3, 5, 7, 2, 8, 1, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    int totalEven = sumEven(arr, n);
    printf("Tong cac so chan trong mang la: %d\n", totalEven);

    return 0;
}
