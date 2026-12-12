#include <stdio.h>

int main() {
    char s1[200], s2[100];
    printf("Nhap s1: ");
    scanf("%[^\n]", s1);
    getchar();
    printf("Nhap s2: ");
    scanf("%[^\n]", s2);

    int len1 = 0;
    while (s1[len1] != '\0') len1++;

    int i = 0;
    while (s2[i] != '\0') {
        s1[len1 + i] = s2[i];
        i++;
    }
    s1[len1 + i] = '\0';

    printf("Chuoi s1 sau khi noi: %s\n", s1);
    return 0;
}
