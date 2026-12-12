#include <stdio.h>

int search(int a[], int n, int k) {
    for (int i = 0; i < n; i++) {
        if (a[i] == k) return i;
    }
    return -1;
}

int main() {
    int a[] = {10, 25, 30, 45, 50};
    int n = 5, k = 30;
    int pos = search(a, n, k);
    if (pos != -1)
        printf("Value %d found at index %d.\n", k, pos);
    else
        printf("Value %d not found.\n", k);
    return 0;
}
