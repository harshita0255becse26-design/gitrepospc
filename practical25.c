/*
 * ====================================================================
 * AIM:
 * Use array concept to find transpose of a Matrix.
 *
 * PROBLEM STATEMENT:
 * Read or initialize a 2D matrix and compute its transpose by interchanging rows and columns.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int mat[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int trans[3][2];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            trans[j][i] = mat[i][j];
        }
    }

    printf("Transpose of Matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", trans[i][j]);
        }
        printf("\n");
    }
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Transpose of Matrix:
 * 1 4 
 * 2 5 
 * 3 6
 * ====================================================================
 */
