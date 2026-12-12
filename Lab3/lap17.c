#include <stdio.h>

int isPerfect(int num);
void printPerfects(int n);

int main() {
    int n;
    do {
        printf("Nhap n (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    printPerfects(n);
    return 0;
}

int isPerfect(int num) {
    int sum = 0;
    for (int i = 1; i <= num / 2; i++) {
        if (num % i == 0) sum += i;
    }
    return (sum == num && num > 0);
}

void printPerfects(int n) {
    printf("Cac so hoan hao tu 1 den %d la: ", n);
    for (int i = 1; i <= n; i++) {
        if (isPerfect(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}
