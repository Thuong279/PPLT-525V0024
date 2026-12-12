#include <stdio.h>

void tinh_giai_thua(double giaithua[], int n) {
    giaithua[0] = 1.0;
    for (int i = 1; i <= n; i++) {
        giaithua[i] = giaithua[i - 1] * i;
    }
}

double cau_a(int n) {
    double a[100], tong = 0;
    for (int i = 1; i <= n; i++) {
        a[i] = (double)i / 2.0;
        tong += a[i];
    }
    return tong;
}

int cau_b(int n) {
    int b[100], tong = 0;
    for (int i = 1; i <= n; i++) {
        b[i] = 2 * i + 1;
        tong += b[i];
    }
    return tong;
}

double cau_c(double giaithua[], int n) {
    double c[100], tong = 0;
    for (int i = 1; i <= n; i++) {
        c[i] = giaithua[i] + 1;
        tong += c[i];
    }
    return tong;
}

double cau_d(double giaithua[], int n) {
    double d[100], tich = 1.0;
    for (int i = 1; i <= n; i++) {
        d[i] = giaithua[i];
        tich *= d[i];
    }
    return tich;
}

double cau_e(int n) {
    double e[100], tich = 1.0;
    for (int i = 1; i <= n; i++) {
        e[i] = (2.0 * i) / 3.0;
        tich *= e[i];
    }
    return tich;
}

int main() {
    int n = 5;
    double giaithua[100];

    tinh_giai_thua(giaithua, n);

    printf("a. Cau a = %.2f\n", cau_a(n));
    printf("b. Cau b = %d\n", cau_b(n));
    printf("c. Cau c = %.0f\n", cau_c(giaithua, n));
    printf("d. Cau d = %.0f\n", cau_d(giaithua, n));
    printf("e. Cau e = %.4f\n", cau_e(n));

    return 0;
}
