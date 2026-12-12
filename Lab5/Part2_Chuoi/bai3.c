#include <stdio.h>

int main() {
    char str[100];
    printf("Nhap ho va ten: ");
    scanf("%[^\n]", str);

    int len = 0;
    while (str[len] != '\0') len++;

    int first_space = 0;
    while (str[first_space] != ' ' && str[first_space] != '\0') first_space++;

    int last_space = len - 1;
    while (last_space >= 0 && str[last_space] != ' ') last_space--;

    printf("Ho (First Name): ");
    for (int i = 0; i < first_space; i++) printf("%c", str[i]);
    printf("\n");

    printf("Ten (Last Name): ");
    for (int i = last_space + 1; i < len; i++) printf("%c", str[i]);
    printf("\n");

    return 0;
}
