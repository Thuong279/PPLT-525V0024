#include <stdio.h>
int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int tam = n;
    int tong = 0;

    while (tam > 0) {
        int chu_so = tam % 10;
        tong = tong + chu_so;
        tam = tam / 10;
    }

    printf("Tong cac chu so = %d\n", tong);
    return 0;
}
