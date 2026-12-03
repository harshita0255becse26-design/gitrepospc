// This program rotates an N x N matrix 90 degrees clockwise
// without creating another matrix.

#include <stdio.h>

int main() {
    int n, a[50][50];

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Transpose the matrix
    for(int i = 0; i < n; i++) {
        for(int j = i+1; j < n; j++) {
            int temp = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = temp;
        }
    }

    // Reverse each row
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n/2; j++) {
            int temp = a[i][j];
            a[i][j] = a[i][n-1-j];
            a[i][n-1-j] = temp;
        }
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
