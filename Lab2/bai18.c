#include <stdio.h>
int main() {
    int n;
    printf("Nhap so he thap phan: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("Nhi phan = 0\n");
        return 0;
    }

    int nhi_phan[32];
    int dem = 0;
    int tam = n;

    while (tam > 0) {
        nhi_phan[dem] = tam % 2;
        dem = dem + 1;
        tam = tam / 2;
    }

    printf("Nhi phan = ");
    for (int i = dem - 1; i >= 0; i = i - 1) {
        printf("%d", nhi_phan[i]);
    }
    printf("\n");

    return 0;
}
