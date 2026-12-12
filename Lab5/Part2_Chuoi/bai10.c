#include <stdio.h>

int main() {
    char s1[200], s2[100], res[300];
    int pos;
    printf("Nhap chuoi s1: ");
    scanf("%[^\n]", s1);
    getchar();
    printf("Nhap chuoi s2: ");
    scanf("%[^\n]", s2);
    printf("Nhap vi tri chen pos: ");
    scanf("%d", &pos);

    int len1 = 0, len2 = 0;
    while (s1[len1] != '\0') len1++;
    while (s2[len2] != '\0') len2++;

    int k = 0;
    for (int i = 0; i < pos && i < len1; i++) {
        res[k++] = s1[i];
    }
    for (int j = 0; j < len2; j++) {
        res[k++] = s2[j];
    }
    for (int i = pos; i < len1; i++) {
        res[k++] = s1[i];
    }
    res[k] = '\0';

    printf("Chuoi sau khi chen: %s\n", res);
    return 0;
}
