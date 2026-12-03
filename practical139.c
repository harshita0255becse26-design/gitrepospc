// This program prints Pascal's Triangle using
// binomial coefficients calculated through loops.

#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        int num = 1;

        for(int s = 0; s < n-i-1; s++)
            printf(" ");

        for(int j = 0; j <= i; j++) {
            printf("%d ", num);

            num = num * (i-j) / (j+1);
        }

        printf("\n");
    }

    return 0;
}
