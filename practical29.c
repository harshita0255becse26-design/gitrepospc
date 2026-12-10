/*
 * ====================================================================
 * AIM:
 * Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.
 *
 * PROBLEM STATEMENT:
 * Create an Employee structure containing an array within the structure (e.g., 3 quarterly ratings) and store 5 employees using an array of structures.
 * ====================================================================
 */

#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    int ratings[3]; // Array within structure
};

int main() {
    struct Employee emp[5] = { // Array of structures
        {1, "Amit",  {8, 9, 8}},
        {2, "Priya", {9, 9, 10}},
        {3, "Rahul", {7, 8, 8}},
        {4, "Neha",  {8, 8, 9}},
        {5, "Vikram",{9, 7, 8}}
    };

    for (int i = 0; i < 5; i++) {
        printf("ID: %d | Name: %-6s | Ratings: %d, %d, %d\n",
               emp[i].id, emp[i].name,
               emp[i].ratings[0], emp[i].ratings[1], emp[i].ratings[2]);
    }
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * ID: 1 | Name: Amit   | Ratings: 8, 9, 8
 * ID: 2 | Name: Priya  | Ratings: 9, 9, 10
 * ID: 3 | Name: Rahul  | Ratings: 7, 8, 8
 * ID: 4 | Name: Neha   | Ratings: 8, 8, 9
 * ID: 5 | Name: Vikram | Ratings: 9, 7, 8
 * ====================================================================
 */
