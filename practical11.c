/*
 * ====================================================================
 * AIM:
 * Create a program using while loop to print the sum of first n natural numbers.
 *
 * PROBLEM STATEMENT:
 * Take a positive integer n as input and compute 1 + 2 + ... + n using a while loop.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;
    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Enter a positive integer n: 10
 * Sum of first 10 natural numbers = 55
 * ====================================================================
 */
