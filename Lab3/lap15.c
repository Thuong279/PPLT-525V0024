#include <stdio.h>

int isPrime(int n);
void printPrimes(int n);

int main() {
    int n;
    do {
        printf("Nhap n (n >= 2): ");
        scanf("%d", &n);
    } while (n < 2);

    printPrimes(n);
    return 0;
}

int isPrime(int num) {
    if (num < 2) return 0;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}

void printPrimes(int n) {
    printf("Cac so nguyen to tu 1 den %d la: ", n);
    for (int i = 2; i <= n; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}
