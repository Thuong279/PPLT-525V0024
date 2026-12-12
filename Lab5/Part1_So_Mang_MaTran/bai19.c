#include <stdio.h>

void delete_duplicates(int a[], int *n) {
    for (int i = 0; i < *n; i++) {
        for (int j = i + 1; j < *n; j++) {
            if (a[i] == a[j]) {
                for (int k = j; k < *n - 1; k++) a[k] = a[k + 1];
                (*n)--;
                j--;
            }
        }
    }
}

int main() {
    int a[] = {1, 2, 2, 3, 4, 4, 4}, n = 7;
    delete_duplicates(a, &n);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
