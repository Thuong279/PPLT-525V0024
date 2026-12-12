#include <stdio.h>

int main() {
    char str[100], ch;
    printf("Nhap chuoi: ");
    scanf("%[^\n]", str);
    getchar();
    printf("Nhap ky tu can tim: ");
    scanf("%c", &ch);

    int pos = -1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            pos = i;
            break;
        }
    }

    if (pos != -1) printf("Vi tri dau tien xuat hien: %d\n", pos);
    else printf("Ky tu khong xuat hien trong chuoi!\n");

    return 0;
}
