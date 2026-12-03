// This program finds the Greatest Common Divisor (GCD)
// of two numbers using a recursive Euclidean algorithm.

#include <stdio.h>

int gcd(int a, int b) {
    if(b == 0)
        return a;

    return gcd(b, a % b);
}

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    printf("%d", gcd(a, b));

    return 0;
}
