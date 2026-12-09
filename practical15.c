/*
 * ====================================================================
 * AIM:
 * Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero
 *
 * PROBLEM STATEMENT:
 * Write two switch-case routines: one to classify an alphabet as a vowel or consonant, and another to check if a number is positive, negative, or zero.
 * ====================================================================
 */

#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    int num;

    // Part (i): Vowel or Consonant
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (tolower(ch)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a Vowel.\n", ch);
            break;
        default:
            if (isalpha(ch))
                printf("%c is a Consonant.\n", ch);
            else
                printf("%c is not an alphabet.\n", ch);
    }

    // Part (ii): Positive, Negative, or Zero
    printf("\nEnter a number: ");
    scanf("%d", &num);
    switch (num > 0) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1: printf("%d is Negative.\n", num); break;
                case 0: printf("The number is Zero.\n"); break;
            }
            break;
    }
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Enter an alphabet: E
 * E is a Vowel.
 * 
 * Enter a number: -14
 * -14 is Negative.
 * ====================================================================
 */
