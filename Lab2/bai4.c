#include <stdio.h>
int main() {
    int n;
    do {
        printf("Nhap n (n > 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    int tong1 = 0;
    for (int i = 1; i <= n; i = i + 1) {
        tong1 = tong1 + i;
    }

    int tong2 = 0;
    int i2 = 1;
    while (i2 <= n) {
        tong2 = tong2 + i2;
        i2 = i2 + 1;
    }

    int tong3 = 0;
    int i3 = 1;
    do {
        tong3 = tong3 + i3;
        i3 = i3 + 1;
    } while (i3 <= n);

    printf("Tong cac so tu nhien (for) = %d\n", tong1);
    printf("Tong cac so tu nhien (while) = %d\n", tong2);
    printf("Tong cac so tu nhien (do-while) = %d\n", tong3);
    return 0;
}
