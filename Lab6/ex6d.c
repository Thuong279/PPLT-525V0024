#include <stdio.h>
#include <math.h>

float sum6(int n) {
    if (n == 1) return 1.0;
    return sqrt(n) + sum6(n - 1);
}

int main() {
    int n;
    printf("Enter n (n >= 1): ");
    scanf("%d", &n);

    printf("Result 6d = %.4f\n", sum6(n));
    return 0;
}
