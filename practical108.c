// This program groups equal elements and sorts the groups
// by descending frequency while preserving first appearance order.

#include <stdio.h>

int main() {
    int n, a[100], used[100] = {0};
    int val[100], f[100], count = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n; i++) {
        if(used[i])
            continue;

        val[count] = a[i];
        f[count] = 0;

        for(int j = i; j < n; j++) {
            if(a[i] == a[j]) {
                f[count]++;
                used[j] = 1;
            }
        }

        count++;
    }

    for(int i = 0; i < count; i++) {
        for(int j = i+1; j < count; j++) {
            if(f[j] > f[i]) {
                int t = f[i];
                f[i] = f[j];
                f[j] = t;

                t = val[i];
                val[i] = val[j];
                val[j] = t;
            }
        }
    }

    for(int i = 0; i < count; i++) {
        for(int j = 0; j < f[i]; j++)
            printf("%d ", val[i]);
    }

    return 0;
}
