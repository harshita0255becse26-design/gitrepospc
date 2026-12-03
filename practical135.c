// This program checks whether a positive integer is
// a power of two using the bitwise AND operator.

#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    if(n > 0 && (n & (n-1)) == 0)
        printf("Power of Two");
    else
        printf("Not a Power of Two");

    return 0;
}
