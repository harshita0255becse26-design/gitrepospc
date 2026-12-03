// This program finds the starting and ending indices
// of a contiguous subarray whose sum equals the target.
// It assumes all array elements are positive.

#include <stdio.h>

int main() {
    int n, a[100], target;
    int found = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &target);

    for(int i = 0; i < n; i++) {
        int sum = 0;

        for(int j = i; j < n; j++) {
            sum += a[j];

            if(sum == target) {
                printf("%d %d", i, j);
                found = 1;
                break;
            }

            if(sum > target)
                break;
        }

        if(found)
            break;
    }

    if(!found)
        printf("No subarray found");

    return 0;
}
