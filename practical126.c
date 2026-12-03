// This program calculates the length of a string using
// pointers instead of array indexing or strlen().

#include <stdio.h>

int main() {
    char str[100];
    char *ptr;
    int count = 0;

    scanf("%s", str);

    ptr = str;

    while(*ptr != '\0') {
        count++;
        ptr++;
    }

    printf("%d", count);

    return 0;
}
