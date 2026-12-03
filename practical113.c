// This program finds the maximum sum of a contiguous
// subarray using Kadane's Algorithm.

#include <stdio.h>

int main() {
    int n, x, current, maximum;

    scanf("%d", &n);

    scanf("%d", &x);

    current = x;
    maximum = x;

    for(int i = 1; i < n; i++) {
        scanf("%d", &x);

        if(current + x > x)
            current = current + x;
        else
            current = x;

        if(current > maximum)
            maximum = current;
    }

    printf("%d", maximum);

    return 0;
}
