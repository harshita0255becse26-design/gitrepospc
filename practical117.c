// This program finds an index where the sum of elements
// on the left equals the sum of elements on the right.

#include <stdio.h>

int main() {
    int n, a[100], total = 0, left = 0, found = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        total += a[i];
    }

    for(int i = 0; i < n; i++) {
        total -= a[i];

        if(left == total) {
            printf("%d", i);
            found = 1;
            break;
        }

        left += a[i];
    }

    if(!found)
        printf("-1");

    return 0;
}
