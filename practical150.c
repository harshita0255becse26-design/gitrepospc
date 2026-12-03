// This program demonstrates how a union stores different
// data types in the same memory location, sharing memory.

#include <stdio.h>

union Data {
    int i;
    float f;
    char ch;
};

int main() {
    union Data d;

    d.i = 25;
    printf("Integer: %d\n", d.i);

    d.f = 12.5;
    printf("Float: %.2f\n", d.f);

    d.ch = 'A';
    printf("Character: %c\n", d.ch);

    return 0;
}
