#include <stdio.h>
#include <math.h>

int isPrime(int num) {
    if (num < 2) return 0;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}

int sumPrimes(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (isPrime(a[i]))
            sum += a[i];
    }
    return sum;
}

int main() {
    int a[] = {2, 4, 5, 8, 11, 15};
    int n = 6;
    int result = sumPrimes(a, n);
    printf("Sum of prime numbers in array: %d\n", result);
    return 0;
}
