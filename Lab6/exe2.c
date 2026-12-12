#include <stdio.h>

float getFactorial(int n) {
    if (n == 0 || n == 1) return 1;
    return n * getFactorial(n - 1);
}

int main() {
    int n;
    printf("Enter a non-negative integer n: ");
    scanf("%d", &n);

    printf("Factorial (%d) = %.0f\n", n, getFactorial(n));
    return 0;
}
