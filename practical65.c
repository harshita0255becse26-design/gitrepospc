#include <stdio.h>

int main() {
    int days, years, weeks, remaining;

    scanf("%d", &days);

    years = days / 365;
    remaining = days % 365;

    weeks = remaining / 7;
    remaining = remaining % 7;

    printf("%d years\n", years);
    printf("%d weeks\n", weeks);
    printf("%d days", remaining);

    return 0;
}
