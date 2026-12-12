#include <stdio.h>

long long f(int x) {
    if (x <= 1) return 3;
    return f(x - 1) + 2 * f(x - 2);
}

int main() {
    int x;
    printf("Enter integer x (x >= 0): ");
    scanf("%d", &x);
    printf("f(%d) = %lld\n", x, f(x));
    return 0;
}
