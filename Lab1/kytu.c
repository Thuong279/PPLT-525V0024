#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Enter a character: ");
    if (scanf("%c", &ch) != 1) return 1;
    if (isalpha((unsigned char)ch)) {
        printf("'%c' is an Alphabet.\n", ch);
    } else if (isdigit((unsigned char)ch)) {
        printf("'%c' is a Digit.\n", ch);
    } else {
        printf("'%c' is a Special Character.\n", ch);
    }
    return 0;
}
