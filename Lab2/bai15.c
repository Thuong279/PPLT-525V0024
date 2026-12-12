#include <stdio.h>
int main() {
    int n;
    do {
        printf("Nhap n (n > 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    printf("Cac so nguyen to (for): ");
    for (int num = 2; num <= n; num = num + 1) {
        int dem = 0;
        for (int i = 1; i <= num; i = i + 1) {
            if (num % i == 0) dem = dem + 1;
        }
        if (dem == 2) printf("%d ", num);
    }
    printf("\n");

    return 0;
}
