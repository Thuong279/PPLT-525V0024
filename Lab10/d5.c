#include <stdio.h>

void decToBin(int n) {
    if (n == 0) return;
    decToBin(n / 2);
    printf("%d", n % 2);
}

int main() {
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    printf("Binary representation: ");
    decToBin(n);
    printf("\n");
    return 0;
}
