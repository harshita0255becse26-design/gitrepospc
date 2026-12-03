// This program checks whether a number is equal to
// the sum of all its positive divisors excluding itself.

#include <stdio.h>

int main() {
    int n, sum = 0;

    scanf("%d", &n);

    for(int i = 1; i <= n/2; i++) {
        if(n % i == 0)
            sum += i;
    }

    if(n > 1 && sum == n)
        printf("Perfect Number");
    else
        printf("Not Perfect Number");

    return 0;
}
