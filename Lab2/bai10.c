#include <stdio.h>
int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int tam = n;
    int so_dao = 0;

    while (tam > 0) {
        int chu_so = tam % 10;
        so_dao = so_dao * 10 + chu_so;
        tam = tam / 10;
    }

    printf("So dao nguoc = %d\n", so_dao);
    return 0;
}
