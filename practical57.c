#include <stdio.h>

int main() {
    int n, sorted = 1;
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            sorted = 0;
            break;
        }
    }

    if (sorted)
        printf("Sorted");
    else
        printf("Not Sorted");

    return 0;
}
