#include <stdio.h>

int check_prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n;
    do {
        printf("Nhap so nguyen n (n > 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    if (check_prime(n))
        printf("%d la so nguyen to\n", n);
    else
        printf("%d khong la so nguyen to\n", n);
    return 0;
}
