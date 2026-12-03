#include <stdio.h>

int main() {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    int num = a * 1000 + b * 100 + c * 10 + d;

    printf("%d", num);

    return 0;
}
