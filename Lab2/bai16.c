#include <stdio.h>
int main() {
    int n;
    do {
        printf("Nhap n (n > 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    printf("So Armstrong: ");
    for (int num = 1; num <= n; num = num + 1) {
        int tam1 = num, k = 0;
        while (tam1 > 0) { k++; tam1 /= 10; }
        int tam2 = num, tong = 0;
        while (tam2 > 0) {
            int cs = tam2 % 10, lt = 1;
            for (int i = 1; i <= k; i++) lt *= cs;
            tong += lt;
            tam2 /= 10;
        }
        if (tong == num) printf("%d ", num);
    }
    printf("\n");
    return 0;
}
