#include <stdio.h>
#include <math.h>

int main() {
    double p, r, t, amount;

    scanf("%lf %lf %lf", &p, &r, &t);

    amount = p * pow((1 + r / 100), t);

    printf("%.2lf", amount);

    return 0;
}
