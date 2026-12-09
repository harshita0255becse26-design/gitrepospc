/*
 * ====================================================================
 * AIM:
 * Create a program to add two complex numbers using the concept of structures in C.
 *
 * PROBLEM STATEMENT:
 * Represent complex numbers (real and imaginary parts) using a struct and write a function to add two complex numbers.
 * ====================================================================
 */

#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex res;
    res.real = c1.real + c2.real;
    res.imag = c1.imag + c2.imag;
    return res;
}

int main() {
    struct Complex n1 = {3.5, 4.2};
    struct Complex n2 = {2.1, -1.7};
    struct Complex sum = addComplex(n1, n2);

    printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Sum = 5.60 + 2.50i
 * ====================================================================
 */
