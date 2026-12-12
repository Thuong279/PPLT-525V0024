#include <stdio.h>

int main() {
    int n, hours, minutes, seconds;
    printf("Enter total seconds: ");
    scanf("%d", &n);
    hours = n / 3600;
    minutes = (n % 3600) / 60;
    seconds = n % 60;
    printf("%d seconds = %d hour(s), %d minute(s), %d second(s)\n",
           n, hours, minutes, seconds);
    return 0;
}
