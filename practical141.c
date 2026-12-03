// This program combines two arrays and prints
// each distinct element only once.

#include <stdio.h>

int main() {
    int n, m, a[100], b[100], c[200], k = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &m);

    for(int i = 0; i < m; i++)
        scanf("%d", &b[i]);

    for(int i = 0; i < n; i++) {
        int found = 0;

        for(int j = 0; j < k; j++) {
            if(c[j] == a[i])
                found = 1;
        }

        if(!found)
            c[k++] = a[i];
    }

    for(int i = 0; i < m; i++) {
        int found = 0;

        for(int j = 0; j < k; j++) {
            if(c[j] == b[i])
                found = 1;
        }

        if(!found)
            c[k++] = b[i];
    }

    for(int i = 0; i < k; i++)
        printf("%d ", c[i]);

    return 0;
}
