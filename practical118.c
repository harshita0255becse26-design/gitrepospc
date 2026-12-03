// This program moves all zeros to the end of an array
// while maintaining the original order of non-zero elements.

#include <stdio.h>

int main() {
    int n, a[100], index = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n; i++) {
        if(a[i] != 0) {
            a[index] = a[i];
            index++;
        }
    }

    while(index < n) {
        a[index] = 0;
        index++;
    }

    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
