#include <stdio.h>

long long f(int x) {
    if (x <= 0) return 1;
    return 2 * f(x - 1) + 3 * f(x - 2);
}

int main() {
    int x;
    printf("Enter integer x: ");
    scanf("%d", &x);
    printf("f(%d) = %lld\n", x, f(x));
    return 0;
}
