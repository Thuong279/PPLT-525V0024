#include <stdio.h>

void delete_at(int a[], int *n, int pos) {
    if (pos < 0 || pos >= *n) return;
    for (int i = pos; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
}

int main() {
    int a[] = {10, 20, 30, 40, 50}, n = 5;
    delete_at(a, &n, 2);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
