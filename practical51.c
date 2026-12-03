#include <stdio.h>

int main() {
    int balance, n, amount;
    int withdrawals = 0;
    int locked = 0;

    scanf("%d %d", &balance, &n);

    for (int i = 1; i <= n; i++) {
        int type;
        scanf("%d", &type);

        if (locked)
            continue;

        if (type == 1) {
            scanf("%d", &amount);
            balance += amount;
        }
        else if (type == 2) {
            scanf("%d", &amount);

            withdrawals++;

            if (withdrawals > 3 || amount > balance) {
                locked = 1;
            }
            else {
                balance -= amount;
            }
        }
    }

    if (locked)
        printf("Account Locked\n");

    printf("%d", balance);

    return 0;
}
