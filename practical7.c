/*
 * ====================================================================
 * AIM:
 * Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
 *
 * PROBLEM STATEMENT:
 * Write a C program demonstrating arithmetic, relational, logical, compound assignment, increment/decrement, and bitwise operators on two integers.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int a = 12, b = 5;

    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n", a+b, a-b, a*b, a/b, a%b);
    printf("Relational: a>b is %d, a==b is %d\n", a > b, a == b);
    printf("Logical   : (a>10 && b<10) is %d, !(a==b) is %d\n", (a > 10 && b < 10), !(a == b));
    
    int c = a;
    c += 3;
    printf("Assignment: c += 3 -> %d\n", c);
    
    printf("Inc/Dec   : ++a = %d, b-- = %d (now b=%d)\n", ++a, b--, b);
    printf("Bitwise   : a&b=%d, a|b=%d, a^b=%d, a<<1=%d, a>>1=%d\n", a&b, a|b, a^b, a<<1, a>>1);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Arithmetic: a+b=17, a-b=7, a*b=60, a/b=2, a%b=2
 * Relational: a>b is 1, a==b is 0
 * Logical   : (a>10 && b<10) is 1, !(a==b) is 1
 * Assignment: c += 3 -> 15
 * Inc/Dec   : ++a = 13, b-- = 5 (now b=4)
 * Bitwise   : a&b=4, a|b=13, a^b=9, a<<1=26, a>>1=6
 * ====================================================================
 */
