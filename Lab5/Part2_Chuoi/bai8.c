#include <stdio.h>

int main() {
    char str[100], word[50];
    printf("Nhap chuoi van ban: ");
    scanf("%[^\n]", str);
    printf("Nhap tu can tim: ");
    scanf("%s", word);

    int len_str = 0, len_word = 0;
    while (str[len_str] != '\0') len_str++;
    while (word[len_word] != '\0') len_word++;

    int pos = -1;
    for (int i = 0; i <= len_str - len_word; i++) {
        int match = 1;
        for (int j = 0; j < len_word; j++) {
            if (str[i + j] != word[j]) {
                match = 0;
                break;
            }
        }
        if (match) {
            pos = i;
            break;
        }
    }

    if (pos != -1) printf("Vi tri dau tien cua tu '%s' trong chuoi: %d\n", word, pos);
    else printf("Tu '%s' khong xuat hien trong chuoi!\n", word);

    return 0;
}
