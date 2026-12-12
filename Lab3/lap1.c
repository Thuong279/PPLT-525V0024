#include <stdio.h>

int sumEven(int n);

int main() {
    int n;
    do {
        printf("Nhap n (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Tong cac so chan tu 1 den %d la: %d\n", n, sumEven(n));
    return 0;
}

int sumEven(int n) {
    int sum = 0;
    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }
    return sum;
}
