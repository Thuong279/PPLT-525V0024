#include <stdio.h>
int main() {
    double celsius, fahrenheit;
    // Nhap nhiet do C tu ban phim
    printf("Enter temperature in Celsius: ");
    if (scanf("%lf", &celsius) != 1) {
        printf("Invalid input!\n");
        return 1;
    }
    // Cong thuc tinh do F: F = C * 9/5 + 32
    fahrenheit = (celsius * 9 / 5) + 32;
    // In ket qua ra man hinh voi 2 chu so thap phan
    printf("%.2f Celsius = %.2f Fahrenheit\n", celsius, fahrenheit);
    return 0;
}
