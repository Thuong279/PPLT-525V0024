#include <stdio.h>
int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    printf("Bang cuu chuong cua %d:\n", n);
    for (int i = 1; i <= 10; i = i + 1) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
