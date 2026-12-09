/*
 * ====================================================================
 * AIM:
 * Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
 *
 * PROBLEM STATEMENT:
 * Accept a student's name, age, and marks in three subjects from the user, then display all details neatly formatted.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter Name: ");
    scanf("%49s", name);
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n--- Student Details ---\n");
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Marks   : %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Average : %.2f\n", (m1 + m2 + m3) / 3.0);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Enter Name: Aarav
 * Enter Age: 18
 * Enter marks in 3 subjects: 85.5 90.0 88.5
 * 
 * --- Student Details ---
 * Name    : Aarav
 * Age     : 18
 * Marks   : 85.50, 90.00, 88.50
 * Average : 88.00
 * ====================================================================
 */
