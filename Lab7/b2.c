#include <stdio.h>

int bsearch(const int* arr, const int size, const int key) {
    int low = 0, high = size - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (key == arr[mid]) return mid;
        else if (key > arr[mid]) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    int n, key;
    int arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements in ascending order: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter key to search: ");
    scanf("%d", &key);

    int pos = bsearch(arr, n, key);
    if (pos != -1) {
        printf("Key %d found at index %d.\n", key, pos);
    } else {
        printf("Key %d not found in the list.\n", key);
    }

    return 0;
}
