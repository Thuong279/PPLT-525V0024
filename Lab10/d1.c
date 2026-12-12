#include <stdio.h>
#include <math.h>

int main() {
    double xA, yA, xB, yB, d;
    printf("Enter coordinates of point A (xA yA): ");
    scanf("%lf %lf", &xA, &yA);
    printf("Enter coordinates of point B (xB yB): ");
    scanf("%lf %lf", &xB, &yB);
    d = sqrt(pow(xA - xB, 2) + pow(yA - yB, 2));
    printf("Distance between A and B: %.2f\n", d);
    return 0;
}
