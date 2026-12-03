#include <stdio.h>

int main() {
    int n, a[100], j = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n; i++) {
        if(i == 0 || a[i] != a[i - 1]) {
            a[j] = a[i];
            j++;
        }
    }

    for(int i = 0; i < j; i++)
        printf("%d ", a[i]);

    return 0;
}
