// This program dynamically allocates memory for an array,
// accepts its elements and finds the largest element.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, *a, max;

    scanf("%d", &n);

    a = (int*)malloc(n * sizeof(int));

    if(a == NULL)
        return 1;

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    max = a[0];

    for(int i = 1; i < n; i++) {
        if(a[i] > max)
            max = a[i];
    }

    printf("%d", max);

    free(a);

    return 0;
}
