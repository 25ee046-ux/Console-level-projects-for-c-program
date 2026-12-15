#include <stdio.h>

int main() {
    int b, i, j;
    int leftsum = 0, rightsum = 0;

    printf("Enter size of square matrix :\n ");
    scanf("%d", &b);

    int a[b][b];
    printf("Enter the elements:\n");
    for (i = 0; i < b; i++) {
        for (j = 0; j < b; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < b; i++) {
        for (j = 0; j < b; j++) {
            if (i == j) {
                leftsum += a[i][j];
            }
            if (i + j == b - 1) {
                rightsum += a[i][j];
            }
        }
    }

    printf("Sum of primary diagonal = %d\n", leftsum);
    printf("Sum of secondary diagonal = %d\n", rightsum);

    return 0;
}