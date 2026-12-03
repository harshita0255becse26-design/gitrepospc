// This program converts a binary number into its
// equivalent decimal number using place values.

#include <stdio.h>

int main() {
    int n, decimal = 0, base = 1, digit;

    scanf("%d", &n);

    while(n > 0) {
        digit = n % 10;

        if(digit != 0 && digit != 1) {
            printf("Invalid Binary Number");
            return 0;
        }

        decimal += digit * base;
        base *= 2;
        n /= 10;
    }

    printf("%d", decimal);

    return 0;
}
