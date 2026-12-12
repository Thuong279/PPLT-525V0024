#include <stdio.h>

int main() {
    char str[100];
    printf("Nhap chuoi: ");
    scanf("%[^\n]", str);

    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    printf("Do dai chuoi: %d\n", len);
    return 0;
}
