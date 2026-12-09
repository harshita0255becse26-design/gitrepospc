/*
 * ====================================================================
 * AIM:
 * Write a program to Display Prime Numbers Between Intervals Using Function.
 *
 * PROBLEM STATEMENT:
 * Create a user-defined function isPrime(int n) and use it to print all prime numbers between two user-specified intervals.
 * ====================================================================
 */

#include <stdio.h>

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int low = 10, high = 30;
    printf("Prime numbers between %d and %d: ", low, high);
    for (int i = low; i <= high; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Prime numbers between 10 and 30: 11 13 17 19 23 29
 * ====================================================================
 */
