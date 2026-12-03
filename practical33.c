#include <stdio.h>

int main() {
    int n, k;

    scanf("%d %d", &n, &k);

    int set = n | (1 << k);
    int clear = n & ~(1 << k);
    int toggle = n ^ (1 << k);

    printf("%d\n", set);
    printf("%d\n", clear);
    printf("%d\n", toggle);

    return 0;
}
