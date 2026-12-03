#include <stdio.h>
#include <math.h>

int main() {
    float p, r, t;
    int amount;

    scanf("%f %f %f", &p, &r, &t);

    amount = (int)(p * pow(1 + r / 100, t));

    printf("%d", amount);

    return 0;
}
