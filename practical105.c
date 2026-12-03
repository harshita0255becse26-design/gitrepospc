// This program finds the missing number from an array
// containing distinct integers from 1 to n.

#include <stdio.h>

int main() {
    int n, sum = 0, actual = 0;

    scanf("%d", &n);

    for(int i = 0; i < n-1; i++) {
        int x;
        scanf("%d", &x);
        actual += x;
    }

    sum = n * (n + 1) / 2;

    printf("%d", sum - actual);

    return 0;
}
