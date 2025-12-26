#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, d;
    float resA, resB, resC, resD, resE;

    a = 1; b = 1; c = 5; d = 1;
    resA = (3 * a / 5.0) + (1.0 / b);
    resB = (3 * a + 5 * b) / (2.0 + c);
    resC = (2.0 / 7.0) * (pow(4, 3 + c) - 5 * d);
    resD = sqrt((2 + 8 * b) / a);
    resE = cbrt(pow(b, 2) - 4 * d);
    printf("4.1: A=%.2f, B=%.2f, C=%.2f, D=%.2f, E=%.2f\n", resA, resB, resC, resD, resE);

    a = 9; b = 2; c = 0; d = 1;
    resA = (3 * a / 5.0) + (1.0 / b);
    resB = (3 * a + 5 * b) / (2.0 + c);
    resC = (2.0 / 7.0) * (pow(4, 3 + c) - 5 * d);
    resD = sqrt((2 + 8 * b) / a);
    resE = cbrt(pow(b, 2) - 4 * d);
    printf("4.2: A=%.2f, B=%.2f, C=%.2f, D=%.2f, E=%.2f\n", resA, resB, resC, resD, resE);

    a = 0; b = 3; c = 3; d = 3;
    resA = (3 * a / 5.0) + (1.0 / b);
    resB = (3 * a + 5 * b) / (2.0 + c);
    resC = (2.0 / 7.0) * (pow(4, 3 + c) - 5 * d);
    resE = cbrt(pow(b, 2) - 4 * d);
    printf("4.3: A=%.2f, B=%.2f, C=%.2f, E=%.2f\n", resA, resB, resC, resE);

    return 0;
}
