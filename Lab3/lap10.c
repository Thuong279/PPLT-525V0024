#include <stdio.h>

int reverseNumber(int n);

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    printf("So dao nguoc la: %d\n", reverseNumber(n));
    return 0;
}

int reverseNumber(int n) {
    int rev = 0;
    while (n != 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}
