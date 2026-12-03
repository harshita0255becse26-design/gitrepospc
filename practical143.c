// This program removes all spaces from a string
// while preserving the order of the remaining characters.

#include <stdio.h>

int main() {
    char s[500];
    int j = 0;

    fgets(s, sizeof(s), stdin);

    for(int i = 0; s[i] != '\0'; i++) {
        if(s[i] != ' ' && s[i] != '\n') {
            s[j] = s[i];
            j++;
        }
    }

    s[j] = '\0';

    printf("%s", s);

    return 0;
}
