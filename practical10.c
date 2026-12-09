/*
 * ====================================================================
 * AIM:
 * Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.
 *
 * PROBLEM STATEMENT:
 * Read a student's percentage marks, determine the letter grade using an else-if ladder, and print performance remarks using a switch statement.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks >= 90) grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 60) grade = 'C';
    else if (marks >= 40) grade = 'D';
    else grade = 'F';

    printf("Grade: %c - ", grade);
    switch (grade) {
        case 'A': printf("Excellent!\n"); break;
        case 'B': printf("Very Good!\n"); break;
        case 'C': printf("Good!\n"); break;
        case 'D': printf("Pass.\n"); break;
        case 'F': printf("Fail. Needs Improvement.\n"); break;
        default:  printf("Invalid Grade.\n");
    }
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Enter marks (0-100): 82
 * Grade: B - Very Good!
 * ====================================================================
 */
