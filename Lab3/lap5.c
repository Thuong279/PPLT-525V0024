#include <stdio.h>

void findFirstAndLast(int n);

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);
    findFirstAndLast(n);
    return 0;
}

void findFirstAndLast(int n) {
    if (n < 0) n = -n;
    int last = n % 10;
    int first = n;
    while (first >= 10) {
        first /= 10;
    }
    printf("Chu so dau tien: %d\n", first);
    printf("Chu so cuoi cung: %d\n", last);
}
