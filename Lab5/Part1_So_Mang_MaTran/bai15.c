#include <stdio.h>

int sum_even(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) sum += a[i];
    }
    return sum;
}

int main() {
    int a[] = {1, 2, 3, 4, 5, 6};
    printf("Sum even = %d\n", sum_even(a, 6));
    return 0;
}
