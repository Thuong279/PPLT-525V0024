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

int main() {
    int n = 153;
    if (check_armstrong(n))
        printf("%d la so Armstrong\n", n);
    else
        printf("%d khong la so Armstrong\n", n);
    return 0;
}
