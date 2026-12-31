#include <stdio.h>

int q[100];
int a = 0, b = -1;

void insert(int x) {
    if (b == 99) {
        printf("Queue is full\n");
    }
    else {
        b++;
        q[b] = x;
    }
}

void delete() {
    if (a > b) {
        printf("Queue is empty\n");
    }
    else {
        printf("Deleted value: %d\n", q[a]);
        a++;
    }
}

void top() {
    if (a > b) {
        printf("Queue is empty\n");
    }
    else {
        printf("Top value: %d\n", q[a]);
    }
}

int main() {
    int n, c, x, i;

    printf("Enter number of operations: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\n1.Insert  2.Delete  3.Top\n");
        scanf("%d", &c);

        if (c == 1) {
            printf("Enter value: ");
            scanf("%d", &x);
            insert(x);
        }
        else if (c == 2) {
            delete();
        }
        else if (c == 3) {
            top();
        }
        else {
            printf("Invalid operation\n");
        }
    }

    return 0;
}