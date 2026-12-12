#include <stdio.h>

int sum6(int n) {
    if (n == 1) return 3;
    return (2 * n + 1) + sum6(n - 1);
}

int main() {
    int n;
    printf("Enter n (n >= 1): ");
    scanf("%d", &n);

    printf("Result 6a = %d\n", sum6(n));
    return 0;
}
