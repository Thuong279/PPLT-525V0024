#include <stdio.h>

int find_min(int a[], int n) {
    int min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < min) min = a[i];
    }
    return min;
}

int main() {
    int a[] = {3, 7, 2, 9, 5};
    printf("Min = %d\n", find_min(a, 5));
    return 0;
}
