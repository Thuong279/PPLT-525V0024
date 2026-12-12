#include <stdio.h>

int find_max(int a[], int n) {
    int max = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
    }
    return max;
}

int main() {
    int a[] = {3, 7, 2, 9, 5};
    printf("Max = %d\n", find_max(a, 5));
    return 0;
}
