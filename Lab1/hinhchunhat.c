#include <stdio.h>
int main() {
    double width, height, perimeter, area;
    printf("Enter width and height: ");
    if (scanf("%lf %lf", &width, &height) != 2 || width < 0 || height < 0) {
        printf("Invalid inputs!\n");
        return 1;
    }
    perimeter = 2 * (width + height);
    area = width * height;
    printf("Perimeter = %.2f units\n", perimeter);
    printf("Area = %.2f sq units\n", area);
    return 0;
}
