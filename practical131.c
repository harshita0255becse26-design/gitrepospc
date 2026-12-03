// This program counts the number of 1s in the binary
// representation of a non-negative integer using bitwise operators.

#include <stdio.h>

int main() {
    unsigned int n;
    int count = 0;

    scanf("%u", &n);

    while(n > 0) {
        count += n & 1;
        n = n >> 1;
    }

    printf("%d", count);

    return 0;
}
