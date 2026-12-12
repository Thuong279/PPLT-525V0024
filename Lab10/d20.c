#include <stdio.h>

long long exprA(int n) {
    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += (2 * i + 1);
    }
    return sum;
}

long long exprB(int n) {
    long long sum = 0, fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
        sum += (fact + 1);
    }
    return sum;
}

double exprC(int n) {
    double sum = 0.0;
    for (int i = 1; i <= n; i++) {
        sum += (double)(2 * i + 1) / i;
    }
    return sum;
}

int main() {
    int n;
    printf("Enter positive integer n: ");
    scanf("%d", &n);
    printf("a. Sum(2i + 1) = %lld\n", exprA(n));
    printf("b. Sum(i! + 1) = %lld\n", exprB(n));
    printf("c. Sum((2i + 1)/i) = %.4lf\n", exprC(n));
    return 0;
}
