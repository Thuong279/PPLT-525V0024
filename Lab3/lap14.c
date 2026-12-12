#include <stdio.h>

int isPerfect(int n);

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (isPerfect(n)) {
        printf("%d LA so hoan hao.\n", n);
    } else {
        printf("%d KHONG PHAI la so hoan hao.\n", n);
    }
    return 0;
}

int isPerfect(int n) {
    if (n <= 0) return 0;
    int sum = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    return (sum == n);
}
