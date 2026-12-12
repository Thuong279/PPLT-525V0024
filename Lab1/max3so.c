#include <stdio.h>
int main() {
    double a, b, c;
    printf("Enter three numbers: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) return 1;
    if (a >= b && a >= c) {
        printf("%.2f is the maximum.\n", a);
    } else if (b >= a && b >= c) {
        printf("%.2f is the maximum.\n", b);
    } else {
        printf("%.2f is the maximum.\n", c);
    }
    return 0;
}
