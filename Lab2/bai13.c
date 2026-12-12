#include <stdio.h>
int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int tam1 = n;
    int so_chu_so = 0;
    while (tam1 > 0) {
        so_chu_so = so_chu_so + 1;
        tam1 = tam1 / 10;
    }

    int tam2 = n;
    int tong = 0;
    while (tam2 > 0) {
        int chu_so = tam2 % 10;
        int luy_thua = 1;
        for (int i = 1; i <= so_chu_so; i = i + 1) {
            luy_thua = luy_thua * chu_so;
        }
        tong = tong + luy_thua;
        tam2 = tam2 / 10;
    }

    if (tong == n) {
        printf("%d la so Armstrong.\n", n);
    } else {
        printf("%d KHONG PHAI la so Armstrong.\n", n);
    }

    return 0;
}
