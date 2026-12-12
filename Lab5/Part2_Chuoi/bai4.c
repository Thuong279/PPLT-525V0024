#include <stdio.h>

int main() {
    char str[100], res[100];
    printf("Nhap chuoi: ");
    scanf("%[^\n]", str);

    int i = 0, j = 0;
    while (str[i] == ' ') i++;

    int is_first_letter = 1;
    while (str[i] != '\0') {
        if (str[i] == ' ') {
            if (str[i + 1] != ' ' && str[i + 1] != '\0') {
                res[j++] = ' ';
                is_first_letter = 1;
            }
        } else {
            char c = str[i];
            if (is_first_letter) {
                if (c >= 'a' && c <= 'z') c -= 32;
                is_first_letter = 0;
            } else {
                if (c >= 'A' && c <= 'Z') c += 32;
            }
            res[j++] = c;
        }
        i++;
    }
    res[j] = '\0';

    printf("Chuoi chuan hoa: \"%s\"\n", res);
    return 0;
}
