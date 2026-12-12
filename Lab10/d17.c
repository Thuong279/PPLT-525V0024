#include <stdio.h>

int sumOdd(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) sum += a[i];
    }
    return sum;
}

int main() {
    int a[] = {1, 2, 3, 4, 5, 6};
    int n = 6;
    printf("Sum of odd numbers: %d\n", sumOdd(a, n));
    return 0;
}
