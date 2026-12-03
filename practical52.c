#include <stdio.h>

int main() {
    int start, end;
    scanf("%d %d", &start, &end);

    for (int i = start; i <= end; i++) {
        int temp = i, digits = 0, sum = 0;

        int x = i;
        while (x > 0) {
            digits++;
            x /= 10;
        }

        temp = i;

        while (temp > 0) {
            int digit = temp % 10;
            int power = 1;

            for (int j = 1; j <= digits; j++)
                power *= digit;

            sum += power;
            temp /= 10;
        }

        if (sum == i)
            printf("%d ", i);
    }

    return 0;
}
