#include <stdio.h>

int main() {
    char s1[100], s2[100];
    printf("Nhap chuoi s1: ");
    scanf("%[^\n]", s1);
    getchar();
    printf("Nhap chuoi s2: ");
    scanf("%[^\n]", s2);

    int len1 = 0, len2 = 0;
    while (s1[len1] != '\0') len1++;
    while (s2[len2] != '\0') len2++;

    int pos = -1;
    for (int i = 0; i <= len1 - len2; i++) {
        int match = 1;
        for (int j = 0; j < len2; j++) {
            if (s1[i + j] != s2[j]) {
                match = 0;
                break;
            }
        }
        if (match) {
            pos = i;
            break;
        }
    }

    if (pos != -1) printf("Vi tri chuoi s2 xuat hien trong s1: %d\n", pos);
    else printf("Chuoi s2 khong xuat hien trong s1!\n");

    return 0;
}
