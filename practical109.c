// This program checks whether opening and closing brackets
// in a string are correctly matched using a stack.

#include <stdio.h>

int main() {
    char s[1000], stack[1000];
    int top = -1, valid = 1;

    scanf("%s", s);

    for(int i = 0; s[i] != '\0'; i++) {

        if(s[i] == '(' || s[i] == '{' || s[i] == '[') {
            stack[++top] = s[i];
        }
        else {
            if(top == -1) {
                valid = 0;
                break;
            }

            if((s[i] == ')' && stack[top] == '(') ||
               (s[i] == '}' && stack[top] == '{') ||
               (s[i] == ']' && stack[top] == '[')) {
                top--;
            }
            else {
                valid = 0;
                break;
            }
        }
    }

    if(top != -1)
        valid = 0;

    if(valid)
        printf("Balanced");
    else
        printf("Not Balanced");

    return 0;
}
