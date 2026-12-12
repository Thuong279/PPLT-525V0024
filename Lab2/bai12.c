#include <stdio.h>
int main() {
    int n;
    do {
        printf("Nhap n (n > 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    int dem_uoc = 0;
    for (int i = 1; i <= n; i = i + 1) {
        if (n % i == 0) {
            dem_uoc = dem_uoc + 1;
        }
    }

    if (dem_uoc == 2) {
        printf("%d la so nguyen to.\n", n);
    } else {
        printf("%d KHONG PHAI la so nguyen to.\n", n);
    }

    return 0;
}
