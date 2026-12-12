#include <stdio.h>

int isPrime(int n);

int main() {
    int n;
    do {
        printf("Nhap mot so nguyen duong (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    if (isPrime(n)) {
        printf("%d LA so nguyen to.\n", n);
    } else {
        printf("%d KHONG PHAI la so nguyen to.\n", n);
    }
    return 0;
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
