// This program calculates and prints the sum of every
// row and every column in a given matrix.

#include <stdio.h>

int main() {
    int r, c, a[50][50];

    scanf("%d %d", &r, &c);

    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for(int i = 0; i < r; i++) {
        int sum = 0;

        for(int j = 0; j < c; j++)
            sum += a[i][j];

        printf("Row %d: %d\n", i, sum);
    }

    for(int j = 0; j < c; j++) {
        int sum = 0;

        for(int i = 0; i < r; i++)
            sum += a[i][j];

        printf("Column %d: %d\n", j, sum);
    }

    return 0;
}
