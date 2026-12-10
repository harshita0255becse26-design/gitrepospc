/*
 * ====================================================================
 * AIM:
 * Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.
 *
 * PROBLEM STATEMENT:
 * Write and test three functions: factorial(int n), checkPrime(int n), and swap(int *a, int *b).
 * ====================================================================
 */

#include <stdio.h>

long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) fact *= i;
    return fact;
}

int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int num = 5, x = 10, y = 20;
    printf("(a) Factorial of %d = %lld\n", num, factorial(num));
    printf("(b) Is %d prime? %s\n", num, checkPrime(num) ? "Yes" : "No");
    
    swap(&x, &y);
    printf("(c) After swap: x = %d, y = %d\n", x, y);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * (a) Factorial of 5 = 120
 * (b) Is 5 prime? Yes
 * (c) After swap: x = 20, y = 10
 * ====================================================================
 */
