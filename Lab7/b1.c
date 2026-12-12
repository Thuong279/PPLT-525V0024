#include <stdio.h>

int search(const int* arr, const int size, const int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}

int main() {
    int n, key;
    int arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter key to search: ");
    scanf("%d", &key);

    int pos = search(arr, n, key);
    if (pos != -1) {
        printf("Key %d found at index %d.\n", key, pos);
    } else {
        printf("Key %d not found in the list.\n", key);
    }

    return 0;
}
