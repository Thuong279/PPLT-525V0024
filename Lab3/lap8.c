#include <stdio.h>

int countDigits(int n);

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    printf("So luong chu so la: %d\n", countDigits(n));
    return 0;
}

int countDigits(int n) {
    if (n == 0) return 1;
    if (n < 0) n = -n;

    int count = 0;
    while (n > 0) {
        count++;
        n /= 10;
    }
    return count;
}
