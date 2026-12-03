#include <stdio.h>
#include <string.h>

int main() {
    char str[500], temp;

    fgets(str, sizeof(str), stdin);

    int start = 0;

    for(int i = 0; ; i++) {
        if(str[i] == ' ' || str[i] == '\n' || str[i] == '\0') {

            int end = i - 1;

            while(start < end) {
                temp = str[start];
                str[start] = str[end];
                str[end] = temp;

                start++;
                end--;
            }

            start = i + 1;

            if(str[i] == '\0' || str[i] == '\n')
                break;
        }
    }

    printf("%s", str);

    return 0;
}
