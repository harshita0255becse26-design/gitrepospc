/*
 * ====================================================================
 * AIM:
 * Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
 *
 * PROBLEM STATEMENT:
 * Find the largest of three integers using the conditional (ternary) operator and demonstrate implicit and explicit type casting among int, float, and char.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int x = 25, y = 42, z = 19;
    int max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("Numbers: %d, %d, %d -> Maximum: %d\n", x, y, z, max);

    // Type casting demonstrations
    int a = 7, b = 2;
    float exactDiv = (float)a / b; // Explicit int to float
    int truncated = (int)9.85;     // Explicit float to int
    char ch = 'A';
    int asciiVal = (int)ch;        // char to int

    printf("Explicit float division (7/2): %.2f\n", exactDiv);
    printf("Truncated float 9.85 to int  : %d\n", truncated);
    printf("Char '%c' cast to int (ASCII) : %d\n", ch, asciiVal);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Numbers: 25, 42, 19 -> Maximum: 42
 * Explicit float division (7/2): 3.50
 * Truncated float 9.85 to int  : 9
 * Char 'A' cast to int (ASCII) : 65
 * ====================================================================
 */
