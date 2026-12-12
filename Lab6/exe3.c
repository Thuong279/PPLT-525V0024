#include <stdio.h>

float powerOfTwo(int n) {
    if (n == 0) return 1;
    return 2 * powerOfTwo(n - 1);
}

int main() {
    int n;
    printf("Enter a non-negative integer n: ");
    scanf("%d", &n);

    printf("2^%d = %.0f\n", n, powerOfTwo(n));
    return 0;
}
