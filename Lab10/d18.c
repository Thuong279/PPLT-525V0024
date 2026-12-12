#include <stdio.h>

int findMax(int a[], int n) {
    int max = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
    }
    return max;
}

int main() {
    int a[] = {12, 45, 7, 89, 23};
    int n = 5;
    printf("Maximum value in array: %d\n", findMax(a, n));
    return 0;
}
