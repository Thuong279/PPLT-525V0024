#include <stdio.h>
int main() {
    int n;
    do {
        printf("Nhap n (n > 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    printf("So hoan hao: ");
    for (int num = 1; num <= n; num = num + 1) {
        int tong_uoc = 0;
        for (int i = 1; i < num; i = i + 1) {
            if (num % i == 0) tong_uoc = tong_uoc + i;
        }
        if (tong_uoc == num) printf("%d ", num);
    }
    printf("\n");
    return 0;
}
