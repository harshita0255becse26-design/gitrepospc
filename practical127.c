// This program uses a structure to store student details
// such as roll number, name and marks, and displays them.

#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s;

    scanf("%d", &s.roll);
    scanf("%s", s.name);
    scanf("%f", &s.marks);

    printf("Roll Number: %d\n", s.roll);
    printf("Name: %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);

    return 0;
}
