#include <stdio.h>

int sum_array(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += a[i];
    return sum;
}

int main() {
    int a[] = {3, 7, 2, 9, 5};
    printf("Sum = %d\n", sum_array(a, 5));
    return 0;
}
