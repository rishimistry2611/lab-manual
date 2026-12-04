//RISHI MISTRI
//ROLL NUMBER 118 

#include <stdio.h>

int sumOfDigits(long long n) {
    if (n < 0) {
        n = -n;
    }
    if (n == 0) {
        return 0;
    }
    return (int)(n % 10) + sumOfDigits(n / 10);
}

int main(void) {
    long long num;

    printf("Enter an integer: ");
    if (scanf("%lld", &num) != 1) {
        return 1;
    }

    printf("Sum of digits: %d\n", sumOfDigits(num));
    return 0;
}
