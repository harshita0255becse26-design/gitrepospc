// This program checks whether an array reads the same
// from left to right and right to left.

#include <stdio.h>

int main() {
    int n, a[100], flag = 1;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n/2; i++) {
        if(a[i] != a[n-1-i]) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
