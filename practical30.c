/*
 * ====================================================================
 * AIM:
 * Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.
 *
 * PROBLEM STATEMENT:
 * Build a menu-driven C program demonstrating strlen, strcpy, strcat, strcmp, and string reversal.
 * ====================================================================
 */

#include <stdio.h>
#include <string.h>

void reverseStr(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n / 2; i++) {
        char tmp = str[i];
        str[i] = str[n - i - 1];
        str[n - i - 1] = tmp;
    }
}

int main() {
    char s1[100] = "Chitkara";
    char s2[100] = "University";
    char copy[100];
    int choice = 2; // Sample menu selection

    printf("Menu: 1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev\n");
    printf("Selected Option: %d\n", choice);

    switch (choice) {
        case 1:
            printf("Length of '%s': %zu\n", s1, strlen(s1));
            break;
        case 2:
            strcat(s1, " ");
            strcat(s1, s2);
            printf("Concatenated: %s\n", s1);
            break;
        case 3:
            strcpy(copy, s1);
            printf("Copied string: %s\n", copy);
            break;
        case 4:
            printf("Comparison result: %d\n", strcmp(s1, s2));
            break;
        case 5:
            reverseStr(s1);
            printf("Reversed string: %s\n", s1);
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Menu: 1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev
 * Selected Option: 2
 * Concatenated: Chitkara University
 * ====================================================================
 */
