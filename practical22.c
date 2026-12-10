/*
 * ====================================================================
 * AIM:
 * Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
 *
 * PROBLEM STATEMENT:
 * Store student marks in a 1D array to compute total, average, min, and max, and perform addition of two 2x2 matrices using 2D arrays.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int marks[5] = {78, 92, 65, 88, 74};
    int total = 0, max = marks[0], min = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total: %d | Avg: %.2f | Highest: %d | Lowest: %d\n\n",
           total, total / 5.0, max, min);

    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];

    printf("Matrix Addition Result:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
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
 * Total: 397 | Avg: 79.40 | Highest: 92 | Lowest: 65
 * 
 * Matrix Addition Result:
 * 6 8 
 * 10 12
 * ====================================================================
 */
