//RISHI MISTRI 
//ROLL NUMBER 118

#include <stdio.h>

double power(double x, int y) {
    if (y == 0) {
        return 1.0;
    }
    if (y < 0) {
        return 1.0 / power(x, -y);
    }
    return x * power(x, y - 1);
}

int main(void) {
    double x;
    int y;

    printf("Enter base (x) and exponent (y): ");
    if (scanf("%lf %d", &x, &y) != 2) {
        return 1;
    }

    if (x == 0.0 && y < 0) {
        printf("Undefined: 0 raised to a negative power.\n");
        return 1;
    }

    printf("%.4g^%d = %.6g\n", x, y, power(x, y));
    return 0;
}
