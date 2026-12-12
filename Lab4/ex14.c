#include <stdio.h>

int searchKey(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {10, 25, 30, 45, 50, 60};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 45;

    int index = searchKey(arr, n, key);

    if (index != -1) {
        printf("Tim thay %d tai vi tri index: %d\n", key, index);
    } else {
        printf("Khong tim thay %d trong mang.\n", key);
    }

    return 0;
}
