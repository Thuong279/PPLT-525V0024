#include <stdio.h>

float factorial(int n) {
    if (n == 0 || n == 1) return 1;
    return n * factorial(n - 1);
}

float sum6c(int n) {
    if (n == 1) return 1;
    return factorial(n) + sum6c(n - 1);
}

int main() {
    int n;
    printf("Enter n (n >= 1): ");
    scanf("%d", &n);

    printf("Result 6c = %.0f\n", sum6c(n));
    return 0;
}
