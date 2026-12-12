#include <stdio.h>
#include <math.h>

int swapFirstAndLast(int n);

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    printf("So sau khi hoan doi: %d\n", swapFirstAndLast(n));
    return 0;
}

int swapFirstAndLast(int n) {
    if (n >= -9 && n <= 9) return n;

    int temp = (n < 0) ? -n : n;
    int last = temp % 10;
    int digits = (int)log10(temp);
    int first = temp / (int)pow(10, digits);
    int middle = (temp % (int)pow(10, digits)) / 10;

    int result = last * (int)pow(10, digits) + middle * 10 + first;
    return (n < 0) ? -result : result;
}
