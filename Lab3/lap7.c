#include <stdio.h>

long long productOfDigits(int n);

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    printf("Tich cac chu so la: %lld\n", productOfDigits(n));
    return 0;
}

long long productOfDigits(int n) {
    if (n == 0) return 0;
    if (n < 0) n = -n;

    long long product = 1;
    while (n > 0) {
        product *= (n % 10);
        n /= 10;
    }
    return product;
}
