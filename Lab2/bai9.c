#include <stdio.h>
int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int cuoi = n % 10;
    int dau = n;
    int mu = 1;

    while (dau >= 10) {
        dau = dau / 10;
        mu = mu * 10;
    }

    int giua = (n % mu) / 10;
    int so_moi = cuoi * mu + giua * 10 + dau;

    printf("So sau khi doi chu so dau va cuoi = %d\n", so_moi);
    return 0;
}
