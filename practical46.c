#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n / 2; i++) {
        int sum = 0;

        for (int j = i; sum < n; j++) {
            sum += j;

            if (sum == n) {
                printf("%d = ", n);

                for (int k = i; k <= j; k++) {
                    printf("%d", k);
                    if (k < j)
                        printf(" + ");
                }

                printf("\n");
                break;
            }
        }
    }

    return 0;
}
