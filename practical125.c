// This program swaps two integer values without using
// a third variable by applying the XOR bitwise operator.

#include <stdio.h>

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("%d %d", a, b);

    return 0;
}
