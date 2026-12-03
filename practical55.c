#include <stdio.h>

int main() {
    int n, sum = 0, root;
    scanf("%d", &n);

    int temp = n;

    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }

    root = sum;

    while (root >= 10) {
        int s = 0;

        while (root > 0) {
            s += root % 10;
            root /= 10;
        }

        root = s;
    }

    printf("Sum of digits = %d\n", sum);
    printf("Digital root = %d", root);

    return 0;
}
