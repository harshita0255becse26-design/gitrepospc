#include <stdio.h>

int main() {
    int start, end;
    scanf("%d %d", &start, &end);

    for (int n = start; n <= end; n++) {
        int num = n;

        while (num != 1 && num != 4) {
            int sum = 0;

            while (num > 0) {
                int digit = num % 10;
                sum += digit * digit;
                num /= 10;
            }

            num = sum;
        }

        if (num == 1) {
            printf("%d ", n);
        }
    }

    return 0;
}
