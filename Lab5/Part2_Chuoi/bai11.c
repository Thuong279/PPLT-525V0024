#include <stdio.h>

int main() {
    char str[100];
    int n, pos;
    printf("Nhap chuoi: ");
    scanf("%[^\n]", str);
    printf("Nhap so ky tu can xoa n: ");
    scanf("%d", &n);
    printf("Nhap vi tri bat dau xoa pos: ");
    scanf("%d", &pos);

    int len = 0;
    while (str[len] != '\0') len++;

    if (pos < len) {
        for (int i = pos; i + n <= len; i++) {
            str[i] = str[i + n];
        }
    }

    printf("Chuoi sau khi xoa: %s\n", str);
    return 0;
}
