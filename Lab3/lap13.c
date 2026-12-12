#include <stdio.h>
#include <math.h>

int isArmstrong(int n);

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (isArmstrong(n)) {
        printf("%d LA so Armstrong.\n", n);
    } else {
        printf("%d KHONG PHAI la so Armstrong.\n", n);
    }
    return 0;
}

int isArmstrong(int n) {
    if (n < 0) return 0;
    int original = n, temp = n, count = 0;
    double sum = 0;

    while (temp > 0) {
        count++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += pow(digit, count);
        temp /= 10;
    }

    return ((int)sum == original);
}
