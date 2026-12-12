#include <stdio.h>

long long f(int n) {
    if (n == 0) return 4;
    if (n == 1) return 7;
    return 4 * f(n - 1) - f(n - 2);
}

int main() {
    int x;
    printf("Enter integer x (x >= 0): ");
    scanf("%d", &x);
    printf("f(%d) = %lld\n", x + 1, f(x + 1));
    return 0;
}
