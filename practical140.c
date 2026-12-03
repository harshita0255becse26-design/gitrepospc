// This program finds the common elements present
// in both arrays without printing duplicate intersections.

#include <stdio.h>

int main() {
    int n, m, a[100], b[100];

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &m);

    for(int i = 0; i < m; i++)
        scanf("%d", &b[i]);

    for(int i = 0; i < n; i++) {
        int found = 0, duplicate = 0;

        for(int k = 0; k < i; k++) {
            if(a[k] == a[i])
                duplicate = 1;
        }

        if(duplicate)
            continue;

        for(int j = 0; j < m; j++) {
            if(a[i] == b[j]) {
                found = 1;
                break;
            }
        }

        if(found)
            printf("%d ", a[i]);
    }

    return 0;
}
