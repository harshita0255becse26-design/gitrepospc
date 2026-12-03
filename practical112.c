// This program converts a decimal number into binary
// without using arrays or built-in conversion functions.

#include <stdio.h>

int main() {
    int n, binary = 0, place = 1;

    scanf("%d", &n);

    if(n == 0) {
        printf("0");
        return 0;
    }

    while(n > 0) {
        int rem = n % 2;

        binary = binary + rem * place;

        place = place * 10;
        n = n / 2;
    }

    printf("%d", binary);

    return 0;
}
