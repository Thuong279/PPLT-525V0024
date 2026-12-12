#include <stdio.h>
#define PI 3.14

int main() {
    double C, r, S;
    printf("Enter circumference of the circle: ");
    scanf("%lf", &C);
    r = C / (2 * PI);
    S = PI * r * r;
    printf("Area of the circle: %.2f\n", S);
    return 0;
}
