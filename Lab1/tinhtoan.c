#include <stdio.h>
int main() {
    int a, b;
    printf("Nhap so a: ");
    scanf("%d", &a);
    printf("Nhap so b: ");
    scanf("%d", &b);
    printf("Tong = %d\n", a + b);
    printf("Hieu = %d\n", a - b);
    printf("Tich = %d\n", a * b);
    // Kiem tra b khac 0 roi moi chia de khong bi loi chuong trinh
    if (b != 0) {
        printf("Thuong = %d\n", a / b);
        printf("Chia du = %d\n", a % b);
    } else {
        printf("Khong the chia cho 0!\n");
    }
    return 0;
}
