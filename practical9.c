/*
 * ====================================================================
 * AIM:
 * Write a program to evaluate each of the following equations: (i) V = u + at (ii) S = ut + 1/2 at^2 (iii) T = 2*a + sqrt(b) + 9c (iv) H = sqrt(b^2 + p^2)
 *
 * PROBLEM STATEMENT:
 * Write a C program using <math.h> to compute the values of V, S, T, and H given the respective input variables.
 * ====================================================================
 */

#include <stdio.h>
#include <math.h>

int main() {
    double u = 10.0, a = 2.0, t = 5.0;
    double b = 16.0, c = 3.0, p = 12.0;

    double V = u + a * t;
    double S = (u * t) + (0.5 * a * t * t);
    double T = (2 * a) + sqrt(b) + (9 * c);
    double H = sqrt((b * b) + (p * p));

    printf("(i)   V = %.2f\n", V);
    printf("(ii)  S = %.2f\n", S);
    printf("(iii) T = %.2f\n", T);
    printf("(iv)  H = %.2f\n", H);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * (i)   V = 20.00
 * (ii)  S = 75.00
 * (iii) T = 35.00
 * (iv)  H = 20.00
 * ====================================================================
 */
