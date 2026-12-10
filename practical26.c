/*
 * ====================================================================
 * AIM:
 * Implement a structure for student details. Store multiple students in an array and display their information.
 *
 * PROBLEM STATEMENT:
 * Define a Student structure (rollNo, name, marks), store records for multiple students in an array of structures, and display them.
 * ====================================================================
 */

#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student s[3] = {
        {101, "Rohan", 87.5},
        {102, "Sneha", 92.0},
        {103, "Kabir", 79.5}
    };

    printf("Roll No | Name   | Marks\n");
    printf("------------------------\n");
    for (int i = 0; i < 3; i++) {
        printf("%-7d | %-6s | %.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Roll No | Name   | Marks
 * ------------------------
 * 101     | Rohan  | 87.50
 * 102     | Sneha  | 92.00
 * 103     | Kabir  | 79.50
 * ====================================================================
 */
