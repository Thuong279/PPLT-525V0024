#include <stdio.h>

float power(float x, int n) {
    if (n == 0) return 1;
    if (n < 0) return 1.0 / power(x, -n);
    return x * power(x, n - 1);
}

int main() {
    float x;
    int n;
    printf("Enter base x: ");
    scanf("%f", &x);
    printf("Enter exponent n: ");
    scanf("%d", &n);

    printf("%.2f^%d = %.4f\n", x, n, power(x, n));
    return 0;
}
