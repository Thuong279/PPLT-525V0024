#include <stdio.h>
int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int tong_uoc = 0;
    for (int i = 1; i < n; i = i + 1) {
        if (n % i == 0) {
            tong_uoc = tong_uoc + i;
        }
    }

    if (tong_uoc == n && n > 0) {
        printf("%d la so hoan hao.\n", n);
    } else {
        printf("%d KHONG PHAI la so hoan hao.\n", n);
    }

    return 0;
}
