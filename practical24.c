/*
 * ====================================================================
 * AIM:
 * Create a program to Multiply Two Matrices Using Multi-Dimensional Arrays.
 *
 * PROBLEM STATEMENT:
 * Multiply two compatible 2D matrices and display the resulting product matrix.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int A[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int B[3][2] = {{7, 8}, {9, 10}, {11, 12}};
    int C[2][2] = {0};

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 3; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("Product Matrix:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Product Matrix:
 * 58 64 
 * 139 154
 * ====================================================================
 */
