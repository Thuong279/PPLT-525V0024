#include <stdio.h>
#include <math.h>

int isArmstrong(int num);
void printArmstrongs(int n);

int main() {
    int n;
    do {
        printf("Nhap n (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    printArmstrongs(n);
    return 0;
}

int isArmstrong(int num) {
    int temp = num, count = 0;
    double sum = 0;
    while (temp > 0) {
        count++;
        temp /= 10;
    }
    temp = num;
    while (temp > 0) {
        sum += pow(temp % 10, count);
        temp /= 10;
    }
    return ((int)sum == num);
}

void printArmstrongs(int n) {
    printf("Cac so Armstrong tu 1 den %d la: ", n);
    for (int i = 1; i <= n; i++) {
        if (isArmstrong(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}
