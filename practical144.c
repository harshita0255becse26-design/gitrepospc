// This program checks whether a square matrix is symmetric.
// A matrix is symmetric if A[i][j] equals A[j][i].

#include <stdio.h>

int main() {
    int n, a[50][50], flag = 1;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(a[i][j] != a[j][i]) {
                flag = 0;
                break;
            }
        }
    }

    if(flag)
        printf("Symmetric");
    else
        printf("Not Symmetric");

    return 0;
}
