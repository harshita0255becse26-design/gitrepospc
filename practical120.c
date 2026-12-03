// This program checks whether two strings contain
// exactly the same characters with the same frequencies.

#include <stdio.h>

int main() {
    char a[1000], b[1000];
    int freq[256] = {0}, flag = 1;

    scanf("%s %s", a, b);

    for(int i = 0; a[i] != '\0'; i++)
        freq[(unsigned char)a[i]]++;

    for(int i = 0; b[i] != '\0'; i++)
        freq[(unsigned char)b[i]]--;

    for(int i = 0; i < 256; i++) {
        if(freq[i] != 0) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}
