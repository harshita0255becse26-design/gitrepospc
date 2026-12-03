// This program finds the length of the longest sequence
// of consecutive integers present in an unsorted array.

#include <stdio.h>

int main() {
    int n, a[100], longest = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n; i++) {
        int start = 1;

        for(int j = 0; j < n; j++) {
            if(a[j] == a[i] - 1) {
                start = 0;
                break;
            }
        }

        if(start) {
            int count = 1;
            int current = a[i];

            while(1) {
                int found = 0;

                for(int j = 0; j < n; j++) {
                    if(a[j] == current + 1) {
                        found = 1;
                        current++;
                        count++;
                        break;
                    }
                }

                if(!found)
                    break;
            }

            if(count > longest)
                longest = count;
        }
    }

    printf("%d", longest);

    return 0;
}
