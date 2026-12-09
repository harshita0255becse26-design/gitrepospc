/*
 * ====================================================================
 * AIM:
 * Practice while an array of integers is given, find all duplicates in the array.
 *
 * PROBLEM STATEMENT:
 * Given an array of integers, identify and print all duplicate elements present in the array.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    int arr[] = {4, 2, 7, 2, 8, 4, 9, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        int alreadyPrinted = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if (alreadyPrinted) continue;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
    printf("\n");
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * Duplicate elements: 4 2 7
 * ====================================================================
 */
