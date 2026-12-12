#include <stdio.h>
int main() {
    int n;
    do {
        printf("Nhap n (n >= 0): ");
        scanf("%d", &n);
    } while (n < 0);

    long long giai_thua = 1;
    for (int i = 1; i <= n; i = i + 1) {
        giai_thua = giai_thua * i;
    }

    printf("%d! = %lld\n", n, giai_thua);
    return 0;
}
