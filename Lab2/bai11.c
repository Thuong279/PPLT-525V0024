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

    if (so_dao == n) {
        printf("%d la so Palindrome.\n", n);
    } else {
        printf("%d KHONG PHAI la so Palindrome.\n", n);
    }

    return 0;
}
