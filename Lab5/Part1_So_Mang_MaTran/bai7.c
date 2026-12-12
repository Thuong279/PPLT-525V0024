#include <stdio.h>

int check_armstrong(int n) {
    int temp = n, dem = 0, sum = 0;
    while (temp > 0) { dem++; temp /= 10; }
    temp = n;
    while (temp > 0) {
        int r = temp % 10;
        int mu = 1;
        for (int i = 0; i < dem; i++) mu *= r;
        sum += mu;
        temp /= 10;
    }
    return (sum == n);
}

void print_armstrong(int n) {
    for (int i = 1; i <= n; i++) {
        if (check_armstrong(i)) printf("%d ", i);
    }
    printf("\n");
}

int main() {
    int n;
    do {
        printf("Nhap n (n > 0): ");
        scanf("%d", &n);
    } while (n <= 0);

    printf("Cac so Armstrong tu 1 den %d: ", n);
    print_armstrong(n);
    return 0;
}
