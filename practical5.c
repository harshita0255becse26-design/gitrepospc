/*
 * ====================================================================
 * AIM:
 * Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
 *
 * PROBLEM STATEMENT:
 * Demonstrate variable declarations (int, float, char), const keyword, camelCase/snake_case naming conventions, and local vs. global variable scope.
 * ====================================================================
 */

#include <stdio.h>

int globalCount = 100; // Global scope

int main() {
    const int MAX_LIMIT = 500;
    int student_age = 19;
    float cgpaScore = 8.95f;
    char gradeLetter = 'A';

    printf("Global Variable : %d\n", globalCount);
    printf("Constant        : %d\n", MAX_LIMIT);
    printf("Student Age     : %d\n", student_age);
    printf("CGPA Score      : %.2f\n", cgpaScore);
    printf("Grade Letter    : %c\n", gradeLetter);

    {
        int blockVar = 42; // Block scope
        printf("Block Variable  : %d\n", blockVar);
    }
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Global Variable : 100
 * Constant        : 500
 * Student Age     : 19
 * CGPA Score      : 8.95
 * Grade Letter    : A
 * Block Variable  : 42
 * ====================================================================
 */
