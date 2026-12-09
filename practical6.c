/*
 * ====================================================================
 * AIM:
 * Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
 *
 * PROBLEM STATEMENT:
 * Display the memory sizes (in bytes) of fundamental data types and modifiers (short, long, unsigned) using sizeof() and perform sample arithmetic.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    short int s = 10;
    int i = 100;
    long int l = 100000L;
    unsigned int u = 250U;
    float f = 12.5f;
    double d = 45.678;
    char c = 'Z';

    printf("Size of char         : %zu byte\n", sizeof(c));
    printf("Size of short int    : %zu bytes\n", sizeof(s));
    printf("Size of int          : %zu bytes\n", sizeof(i));
    printf("Size of long int     : %zu bytes\n", sizeof(l));
    printf("Size of unsigned int : %zu bytes\n", sizeof(u));
    printf("Size of float        : %zu bytes\n", sizeof(f));
    printf("Size of double       : %zu bytes\n", sizeof(d));

    printf("\nSample Arithmetic (i + s * 2): %d\n", i + s * 2);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Size of char         : 1 byte
 * Size of short int    : 2 bytes
 * Size of int          : 4 bytes
 * Size of long int     : 8 bytes
 * Size of unsigned int : 4 bytes
 * Size of float        : 4 bytes
 * Size of double       : 8 bytes
 * 
 * Sample Arithmetic (i + s * 2): 120
 * ====================================================================
 */
