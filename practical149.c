// This program demonstrates how a static variable
// retains its value between multiple function calls.

#include <stdio.h>

void counter() {
    static int count = 0;

    count++;

    printf("%d\n", count);
}

int main() {
    counter();
    counter();
    counter();
    counter();
    counter();

    return 0;
}
