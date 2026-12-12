#include <stdio.h>

int sum(int n);

int main() {
    int n;
    do {
        printf("Nhap n (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Tong cac so le tu 1 den %d la: %d\n", n, sum(n));
    return 0;
}

int sum(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i += 2) {
        sum += i;
    }
    return sum;
}
