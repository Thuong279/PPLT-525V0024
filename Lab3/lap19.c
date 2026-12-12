#include <stdio.h>

long long factorial(int n);

int main() {
    int n;
    do {
        printf("Nhap n (n >= 0): ");
        scanf("%d", &n);
    } while (n < 0);

    printf("%d! = %lld\n", n, factorial(n));
    return 0;
}

long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}
