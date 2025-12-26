#include <stdio.h>

int main() {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    int max1 = (a > b ? a : b);
    max1 = (max1 > c ? max1 : c);
    max1 = (max1 > d ? max1 : d);

    int max2 = (a == max1) ? (b > c ? (b > d ? b : d) : (c > d ? c : d)) :
               (b == max1) ? (a > c ? (a > d ? a : d) : (c > d ? c : d)) :
               (c == max1) ? (a > b ? (a > d ? a : d) : (b > d ? b : d)) :
                             (a > b ? (a > c ? a : c) : (b > c ? b : c));

    printf("%d\n", max2);

    return 0;
}
