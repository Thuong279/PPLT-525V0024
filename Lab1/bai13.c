#include <stdio.h>
int main() {
    double phy, chem, bio, math, comp;
    double total, percentage;
    printf("Enter marks of 5 subjects (Physics, Chemistry, Biology, Mathematics, Computer): \n");
    if (scanf("%lf %lf %lf %lf %lf", &phy, &chem, &bio, &math, &comp) != 5) return 1;
    // Tinh tong diem va phan tram (gia su moi mon thang diem 100)
    total = phy + chem + bio + math + comp;
    percentage = (total / 500.0) * 100;
    printf("Percentage = %.2f%%\n", percentage);
    // Xep loai theo dieu kien de bai
    if (percentage >= 90) {
        printf("Grade A\n");
    } else if (percentage >= 80) {
        printf("Grade B\n");
    } else if (percentage >= 70) {
        printf("Grade C\n");
    } else if (percentage >= 60) {
        printf("Grade D\n");
    } else if (percentage >= 40) {
        printf("Grade E\n");
    } else {
        printf("Grade F\n");
    }
    return 0;
}
