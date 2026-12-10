/*
 * ====================================================================
 * AIM:
 * Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.
 *
 * PROBLEM STATEMENT:
 * Implement three loop tasks: print the first 10 Fibonacci numbers, calculate the sum of even numbers up to N, and demonstrate break, continue, and goto.
 * ====================================================================
 */

#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("(a) First 10 Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    // (b) Sum of even numbers till N
    int N = 10, evenSum = 0;
    for (int i = 2; i <= N; i += 2) {
        evenSum += i;
    }
    printf("(b) Sum of even numbers till %d: %d\n", N, evenSum);

    // (c) break, continue, goto demonstration
    printf("(c) Loop control: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue; // Skip 3
        if (i == 7) goto end_loop; // Jump out at 7
        printf("%d ", i);
    }
end_loop:
    printf("(Exited via goto at 7)\n");
    return 0;
}

/*
 * ====================================================================
 * OUTPUT:
 * --------------------------------------------------------------------
 * (a) First 10 Fibonacci: 0 1 1 2 3 5 8 13 21 34 
 * (b) Sum of even numbers till 10: 30
 * (c) Loop control: 1 2 4 5 6 (Exited via goto at 7)
 * ====================================================================
 */
