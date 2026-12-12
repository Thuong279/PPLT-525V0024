#include <stdio.h>
int main() {
    int n;
    do {
        printf("Nhap n (n > 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    int tong1 = 0;
    for (int i = 1; i <= n; i = i + 2) {
        tong1 = tong1 + i;
    }

    int tong2 = 0;
    int i2 = 1;
    while (i2 <= n) {
        tong2 = tong2 + i2;
        i2 = i2 + 2;
    }

    int tong3 = 0;
    int i3 = 1;
    if (n >= 1) {
        do {
            tong3 = tong3 + i3;
            i3 = i3 + 2;
        } while (i3 <= n);
    }

    printf("Tong so le (for) = %d\n", tong1);
    printf("Tong so le (while) = %d\n", tong2);
    printf("Tong so le (do-while) = %d\n", tong3);
    return 0;
}
