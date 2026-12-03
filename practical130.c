// This program sorts array elements in ascending order
// by repeatedly swapping adjacent elements that are out of order.

#include <stdio.h>

int main() {
    int n, a[100];

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-1-i; j++) {
            if(a[j] > a[j+1]) {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
