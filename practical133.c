// This program passes a matrix to a function and
// prints its transpose by interchanging rows and columns.

#include <stdio.h>

void transpose(int a[10][10], int r, int c) {
    for(int i = 0; i < c; i++) {
        for(int j = 0; j < r; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main() {
    int r, c, a[10][10];

    scanf("%d %d", &r, &c);

    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    transpose(a, r, c);

    return 0;
}
