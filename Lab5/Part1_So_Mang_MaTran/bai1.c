#include <stdio.h>

double giai_thua(int k) {
    double fact = 1.0;
    for (int i = 1; i <= k; i++) {
        fact *= i;
    }
    return fact;
}

double bai1_a(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += (double) i / 2.0;
    }
    return sum;
}

int bai1_b(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += (2 * i + 1);
    }
    return sum;
}

double bai1_c(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += (double) (i + 1) / (i + 2);
    }
    return sum;
}

double bai1_d(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += (giai_thua(i) + 1);
    }
    return sum;
}

double bai1_e(int n) {
    double tich = 1.0;
    for (int i = 1; i <= n; i++) {
        tich *= i;
    }
    return tich;
}

double bai1_f(int n) {
    double tich = 1.0;
    for (int i = 1; i <= n; i++) {
        tich *= giai_thua(i);
    }
    return tich;
}

double bai1_g(int n) {
    double tich = 1.0;
    for (int i = 1; i <= n; i++) {
        tich *= (2.0 * i) / 3.0;
    }
    return tich;
}

double bai1_h(int n) {
    double tich = 1.0;
    for (int i = 1; i <= n; i++) {
        tich *= (double)(i - 1) / (i + 1);
    }
    return tich;
}

int main() {
    int n = 5;

    printf("--- KET QUA BAI 1 (voi n = %d) ---\n", n);
    printf("a. Sum(i / 2)             = %.2f\n", bai1_a(n));
    printf("b. Sum(2i + 1)            = %d\n", bai1_b(n));
    printf("c. Sum((i+1)/(i+2))       = %.4f\n", bai1_c(n));
    printf("d. Sum(i! + 1)            = %.0f\n", bai1_d(n));
    printf("e. Prod(i)                = %.0f\n", bai1_e(n));
    printf("f. Prod(i!)               = %.0f\n", bai1_f(n));
    printf("g. Prod(2i / 3)           = %.4f\n", bai1_g(n));
    printf("h. Prod((i-1)/(i+1))      = %.4f\n", bai1_h(n));

    return 0;
}
