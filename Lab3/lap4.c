#include <stdio.h>

int sumNatural(int n);

int main() {
    int n;
    do {
        printf("Nhap n (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Tong tu 1 den %d la: %d\n", n, sumNatural(n));
    return 0;
}

int sumNatural(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    return sum;
}
