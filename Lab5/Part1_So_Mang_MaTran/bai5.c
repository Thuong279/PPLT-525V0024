#include <stdio.h>

int check_perfect(int n) {
    if (n <= 0) return 0;
    int sum = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) sum += i;
    }
    return (sum == n);
}

int main() {
    int n = 28;
    if (check_perfect(n))
        printf("%d la so hoan hao\n", n);
    else
        printf("%d khong la so hoan hao\n", n);
    return 0;
}
