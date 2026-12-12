#include <stdio.h>

void dec_to_bin(int n) {
    int binary[32], i = 0;
    if (n == 0) { printf("0\n"); return; }
    while (n > 0) {
        binary[i] = n % 2;
        n /= 2;
        i++;
    }
    for (int j = i - 1; j >= 0; j--) printf("%d", binary[j]);
    printf("\n");
}

int main() {
    int n = 13;
    printf("Nhi phan cua %d la: ", n);
    dec_to_bin(n);
    return 0;
}
