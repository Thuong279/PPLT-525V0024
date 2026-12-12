#include <stdio.h>
int main() {
    double num, abs_val;
    printf("Enter a number: ");
    if (scanf("%lf", &num) != 1) return 1;
    abs_val = (num < 0) ? -num : num;
    printf("Absolute value of %.2f is %.2f\n", num, abs_val);
    return 0;
}
