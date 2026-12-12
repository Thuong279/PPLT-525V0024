#include <stdio.h>

int main() {
    char str[100], ch;
    printf("Nhap chuoi: ");
    scanf("%[^\n]", str);
    getchar();
    printf("Nhap ky tu can tim: ");
    scanf("%c", &ch);

    printf("Tat ca cac vi tri xuat hien: ");
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            printf("%d ", i);
            count++;
        }
    }
    if (count == 0) printf("Khong co");
    printf("\n");

    return 0;
}
