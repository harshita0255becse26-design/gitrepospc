/*
 * ====================================================================
 * AIM:
 * Write a program to print the following patterns: a) b) [Note: Pattern diagrams are blank in the source PDF; implemented standard right-angled star and number pyramid patterns]
 *
 * PROBLEM STATEMENT:
 * Print two classic nested-loop patterns: (a) a right-angled triangle of stars, and (b) a centered number pyramid.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int rows = 5;

    printf("Pattern (a):\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("%d ", i);
        }
        printf("\n");
    }
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Pattern (a):
 * * 
 * * * 
 * * * * 
 * * * * * 
 * * * * * * 
 * 
 * Pattern (b):
 *         1 
 *       2 2 2 
 *     3 3 3 3 3 
 *   4 4 4 4 4 4 4 
 * 5 5 5 5 5 5 5 5 5
 * ====================================================================
 */
