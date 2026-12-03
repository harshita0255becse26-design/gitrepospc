// This program calculates the power of a number
// using recursion without using the pow() function.

#include <stdio.h>

long long power(int base, int exp) {
    if(exp == 0)
        return 1;

    return base * power(base, exp - 1);
}

int main() {
    int base, exp;

    scanf("%d %d", &base, &exp);

    if(exp < 0) {
        printf("Enter a non-negative exponent");
    }
    else {
        printf("%lld", power(base, exp));
    }

    return 0;
}
