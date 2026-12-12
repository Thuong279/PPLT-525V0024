#include <stdio.h>

int findMin(int a[], int n) {
    int min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < min) min = a[i];
    }
    return min;
}

int main() {
    int a[] = {12, 45, 7, 89, 23};
    int n = 5;
    printf("Minimum value in array: %d\n", findMin(a, n));
    return 0;
}
