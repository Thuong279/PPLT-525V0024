#include <stdio.h>

void decToBinary(int n);

int main() {
    int n;
    printf("Nhap mot so thap phan: ");
    scanf("%d", &n);

    decToBinary(n);
    return 0;
}

void decToBinary(int n) {
    if (n == 0) {
        printf("So nhi phan: 0\n");
        return;
    }

    int binary[32];
    int i = 0;

    while (n > 0) {
        binary[i] = n % 2;
        n /= 2;
        i++;
    }

    printf("So nhi phan la: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
    printf("\n");
}
