/*
 * ====================================================================
 * AIM:
 * Create a program to count the digits in a number and then print the reverse of the number also.
 *
 * PROBLEM STATEMENT:
 * Input an integer, count its total number of digits, and display the reversed number.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int num, temp, count = 0, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0) count = 1;
    while (temp != 0) {
        int digit = temp % 10;
        rev = rev * 10 + digit;
        count++;
        temp /= 10;
    }

    printf("Total digits   : %d\n", count);
    printf("Reversed number: %d\n", rev);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Enter a number: 4589
 * Total digits   : 4
 * Reversed number: 9854
 * ====================================================================
 */
