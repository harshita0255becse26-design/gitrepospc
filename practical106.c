// This program finds the maximum difference arr[j] - arr[i],
// where j must always be greater than i.

#include <stdio.h>

int main() {
    int n, x, min, maxDiff;

    scanf("%d", &n);

    scanf("%d", &min);
    maxDiff = -1000000000;

    for(int i = 1; i < n; i++) {
        scanf("%d", &x);

        if(x - min > maxDiff) {
            maxDiff = x - min;
        }

        if(x < min) {
            min = x;
        }
    }

    printf("%d", maxDiff);

    return 0;
}
