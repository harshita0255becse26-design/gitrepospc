// This program sorts array elements in descending order
// of frequency. Elements with equal frequency retain
// their original relative order.

#include <stdio.h>

int main() {
    int n, a[100], freq[100] = {0}, visited[100] = {0};

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for(int i = 0; i < n; i++) {
        if(visited[i])
            continue;

        for(int j = i; j < n; j++) {
            if(a[i] == a[j]) {
                freq[i]++;
                if(j != i)
                    visited[j] = 1;
            }
        }
    }

    for(int i = 0; i < n; i++) {
        int max = i;

        for(int j = i+1; j < n; j++) {
            if(freq[j] > freq[max]) {
                max = j;
            }
        }

        int temp = freq[i];
        freq[i] = freq[max];
        freq[max] = temp;

        temp = a[i];
        a[i] = a[max];
        a[max] = temp;
    }

    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
