#include <stdio.h>
int main() {
    int total_days, years, weeks, days;
    printf("Enter number of days: ");
    if (scanf("%d", &total_days) != 1 || total_days < 0) return 1;
    years = total_days / 365;
    weeks = (total_days % 365) / 7;
    days = (total_days % 365) % 7;
    printf("%d days = %d year(s), %d week(s), and %d day(s)\n",
           total_days, years, weeks, days);
    return 0;
}
