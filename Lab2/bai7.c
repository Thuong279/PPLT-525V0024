#include <stdio.h>
int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int tam = n;
    int tich = 1;

    while (tam > 0) {
        int chu_so = tam % 10;
        tich = tich * chu_so;
        tam = tam / 10;
    }

    printf("Tich cac chu so = %d\n", tich);
    return 0;
}
