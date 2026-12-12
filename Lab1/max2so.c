#include <stdio.h>
int main() {
    double num1, num2;
    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &num1, &num2) != 2) return 1;
    if (num1 > num2) {
        printf("%.2f is the maximum.\n", num1);
    } else if (num2 > num1) {
        printf("%.2f is the maximum.\n", num2);
    } else {
        printf("Both numbers are equal.\n");
    }
    return 0;
}
