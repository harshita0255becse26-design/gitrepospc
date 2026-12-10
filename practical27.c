/*
 * ====================================================================
 * AIM:
 * Create a program to add two distances in inch & feet using the concept of structures.
 *
 * PROBLEM STATEMENT:
 * Define a Distance structure with feet and inches, add two distances, and convert excess inches (>= 12) into feet.
 * ====================================================================
 */

#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1 = {5, 8.5};
    struct Distance d2 = {4, 6.5};
    struct Distance sum;

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    while (sum.inch >= 12.0) {
        sum.inch -= 12.0;
        sum.feet++;
    }

    printf("Total Distance = %d feet %.1f inches\n", sum.feet, sum.inch);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Total Distance = 10 feet 3.0 inches
 * ====================================================================
 */
