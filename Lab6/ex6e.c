#include <stdio.h>

float factorial(int n) {
    if (n == 0 || n == 1) return 1;
    return n * factorial(n - 1);
}

float prod6(int n) {
    if (n == 1) return 1;
    return factorial(n) * prod6(n - 1);
}

int main() {
    int n;
    printf("Enter n (n >= 1): ");
    scanf("%d", &n);

    printf("Result 6e = %.0f\n", prod6(n));
    return 0;
}
