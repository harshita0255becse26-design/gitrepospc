/*
 * ====================================================================
 * AIM:
 * Experiment with auto, static, register, and extern variables.
 *
 * PROBLEM STATEMENT:
 * Write a C program demonstrating the scope, lifetime, and behavior of auto, static, register, and extern storage classes.
 * ====================================================================
 */

#include <stdio.h>

int externVar = 50; // Global variable referenced via extern

void counterFunc() {
    auto int autoVar = 1;     // Re-initialized every call
    static int staticVar = 1; // Retains value across calls
    printf("autoVar = %d, staticVar = %d\n", autoVar++, staticVar++);
}

int main() {
    extern int externVar;
    register int regVar = 10;

    printf("externVar = %d, registerVar = %d\n", externVar, regVar);
    counterFunc();
    counterFunc();
    counterFunc();
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * externVar = 50, registerVar = 10
 * autoVar = 1, staticVar = 1
 * autoVar = 1, staticVar = 2
 * autoVar = 1, staticVar = 3
 * ====================================================================
 */
