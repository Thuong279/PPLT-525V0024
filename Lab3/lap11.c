#include <stdio.h>

int isPalindrome(int n);

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (isPalindrome(n)) {
        printf("%d LA so doi xung (Palindrome).\n", n);
    } else {
        printf("%d KHONG PHAI la so doi xung.\n", n);
    }
    return 0;
}

int isPalindrome(int n) {
    if (n < 0) return 0;
    int original = n;
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return (original == rev);
}
