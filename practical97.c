#include <stdio.h>

int main() {
    int n, result = 0, place = 1;

    scanf("%d", &n);

    while (n > 0) {
        int digit = n % 10;
        digit = (digit + 1) % 10;

        result = digit * place + result;
        place *= 10;

        n /= 10;
    }

    printf("%d", result);

    return 0;
}
