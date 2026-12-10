/*
 * ====================================================================
 * AIM:
 * Implement a program to generate the Fibonacci series.
 *
 * PROBLEM STATEMENT:
 * Generate and print the Fibonacci sequence up to n terms entered by the user.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int n, t1 = 0, t2 = 1, nextTerm;
    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");
    for (int i = 1; i <= n; ++i) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n");
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Enter number of terms: 8
 * Fibonacci Series: 0 1 1 2 3 5 8 13
 * ====================================================================
 */
