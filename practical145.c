// This program calculates the sums of the main diagonal
// and secondary diagonal of a square matrix.

#include <stdio.h>

int main() {
    int n, a[50][50];
    int mainSum = 0, secSum = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    for(int i = 0; i < n; i++) {
        mainSum += a[i][i];
        secSum += a[i][n-1-i];
    }

    printf("Main Diagonal Sum: %d\n", mainSum);
    printf("Secondary Diagonal Sum: %d", secSum);

    return 0;
}
