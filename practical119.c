// This program finds the first character in a string
// that appears exactly once.

#include <stdio.h>

int main() {
    char s[1000];
    int found = 0;

    scanf("%s", s);

    for(int i = 0; s[i] != '\0'; i++) {
        int count = 0;

        for(int j = 0; s[j] != '\0'; j++) {
            if(s[i] == s[j])
                count++;
        }

        if(count == 1) {
            printf("%c", s[i]);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("No non-repeating character");

    return 0;
}
