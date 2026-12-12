#include <stdio.h>

void reverse_array(int a[], int n) {
    for (int i = 0; i < n / 2; i++) {
        a[i] = a[i] + a[n - 1 - i];
        a[n - 1 - i] = a[i] - a[n - 1 - i];
        a[i] = a[i] - a[n - 1 - i];
    }
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    reverse_array(a, 5);
    for (int i = 0; i < 5; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
