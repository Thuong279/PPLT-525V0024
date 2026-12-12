#include <stdio.h>

float sum6(int n) {
    if (n == 1) return 0.5;
    return (n / 2.0) + sum6(n - 1);
}

int main() {
    int n;
    printf("Enter n (n >= 1): ");
    scanf("%d", &n);

    printf("Result 6b = %.2f\n", sum6(n));
    return 0;
}
