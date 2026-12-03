// This program checks whether a number is a Strong Number.
// A Strong Number is equal to the sum of factorials of its digits.

#include <stdio.h>

int main() {
    int n, temp, digit, sum = 0;

    scanf("%d", &n);
    temp = n;

    while(temp > 0) {
        digit = temp % 10;

        int fact = 1;

        for(int i = 1; i <= digit; i++)
            fact *= i;

        sum += fact;
        temp /= 10;
    }

    if(sum == n && n > 0)
        printf("Strong Number");
    else
        printf("Not Strong Number");

    return 0;
}
