#include <stdio.h>

int main() {
    char str[500];
    int freq[256] = {0};
    int max = 0;
    char result;

    fgets(str, sizeof(str), stdin);

    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] != '\n')
            freq[(unsigned char)str[i]]++;
    }

    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] != '\n' && freq[(unsigned char)str[i]] > max) {
            max = freq[(unsigned char)str[i]];
            result = str[i];
        }
    }

    printf("%c\n", result);
    printf("%d\n", max);

    return 0;
}
