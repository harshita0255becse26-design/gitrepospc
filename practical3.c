/*
 * ====================================================================
 * AIM:
 * Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
 *
 * PROBLEM STATEMENT:
 * Write a C program that uses #define to define PI and calculate the area of a circle, while demonstrating how comments are ignored during compilation.
 * ====================================================================
 */

#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main() {
    float radius = 5.0;
    // The line below calculates area using macros
    float area = PI * SQUARE(radius);
    
    /* printf("This commented line will not execute\n"); */
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", area);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Radius: 5.00
 * Area of Circle: 78.54
 * ====================================================================
 */
