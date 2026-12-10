/*
 * ====================================================================
 * AIM:
 * Create a program to check a number is Armstrong or not using for loop.
 *
 * PROBLEM STATEMENT:
 * Read an integer from the user and determine whether it is an Armstrong number using a for loop.
 * ====================================================================
 */

#include <stdio.h>
#include <math.h>

int main() {
    int num, temp, digits = 0, sum = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    for (temp = num; temp != 0; temp /= 10) {
        int rem = temp % 10;
        sum += (int)round(pow(rem, digits));
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is NOT an Armstrong number.\n", num);
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Enter an integer: 153
 * 153 is an Armstrong number.
 * ====================================================================
 */
