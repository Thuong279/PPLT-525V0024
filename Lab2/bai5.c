#include <stdio.h>
int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int cuoi = n % 10;
    int dau = n;
    while (dau >= 10) {
        dau = dau / 10;
    }

    printf("Chu so dau tien = %d\n", dau);
    printf("Chu so cuoi cung = %d\n", cuoi);
    return 0;
}
