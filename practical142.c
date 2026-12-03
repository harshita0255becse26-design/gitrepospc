// This program finds the length of the longest word
// in a sentence entered by the user.

#include <stdio.h>

int main() {
    char s[500];
    int count = 0, max = 0;

    fgets(s, sizeof(s), stdin);

    for(int i = 0; ; i++) {
        if(s[i] != ' ' && s[i] != '\n' && s[i] != '\0') {
            count++;
        }
        else {
            if(count > max)
                max = count;

            count = 0;

            if(s[i] == '\0')
                break;
        }
    }

    printf("%d", max);

    return 0;
}
