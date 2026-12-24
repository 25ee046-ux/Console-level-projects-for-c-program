#include <stdio.h>
void pattern(int n, int i, int j)
{
    if (i > n){
        return;
    }

    if (j <= n - i + 1)
    {
        printf("*");
        pattern(n, i, j + 1);
    }
    else
    {
        printf("\n");
        pattern(n, i + 1, 1);
    }
}
int main()
{
    int num;
    printf("enter a number :");
    scanf("%d", &num);

    pattern(num, 1, 1);

    return 0;
}