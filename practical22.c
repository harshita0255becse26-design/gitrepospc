#include <stdio.h>

int main() {
    int n, marks;

    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        scanf("%d", &marks);

        if(marks >= 40)
            printf("Pass\n");
        else
            printf("Fail\n");
    }

    return 0;
}
