// This program creates a file named output.txt,
// writes a line of text into it and closes the file.

#include <stdio.h>

int main() {
    FILE *fp;
    char text[200];

    fp = fopen("output.txt", "w");

    if(fp == NULL) {
        printf("File cannot be opened");
        return 1;
    }

    fgets(text, sizeof(text), stdin);

    fprintf(fp, "%s", text);

    fclose(fp);

    printf("Data written successfully");

    return 0;
}
