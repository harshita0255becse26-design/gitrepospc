#include <stdio.h>

int main() {
    int n, primary = 0, secondary = 0;
    scanf("%d", &n);

    int a[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        primary += a[i][i];
        secondary += a[i][n - 1 - i];
    }

    printf("Primary Diagonal Sum = %d\n", primary);
    printf("Secondary Diagonal Sum = %d\n", secondary);

    return 0;
}
