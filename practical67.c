#include <stdio.h>

int main() {
    int n, first, last, sum;

    scanf("%d", &n);

    last = n % 10;
    first = n / 1000;

    sum = first + last;

    printf("%d", sum);

    return 0;
}
