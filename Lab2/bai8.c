#include <stdio.h>
int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int tam = n;
    int dem = 0;

    if (tam == 0) {
        dem = 1;
    } else {
        while (tam > 0) {
            dem = dem + 1;
            tam = tam / 10;
        }
    }

    printf("So luong chu so = %d\n", dem);
    return 0;
}
