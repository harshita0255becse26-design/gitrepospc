#include <stdio.h>

int main() {
    int n, num = 1;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 1) {
            for (int j = 1; j <= i; j++) {
                printf("%d ", num++);
            }
        } 
        else {
            int temp = num + i - 1;

            for (int j = 1; j <= i; j++) {
                printf("%d ", temp--);
                num++;
            }
        }

        printf("\n");
    }

    return 0;
}
