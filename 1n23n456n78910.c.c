#include <stdio.h>
void pattern(int n, int i, int j, int k)
{
    if (i > n){
        return;
    }

    if (j <=i)
    {
        printf("%d ",k);
        pattern(n, i, j + 1,k + 1);
    }
    else
    {
        printf("\n");
        pattern(n, i + 1, 1,k);
    }
}
int main()
{
    int num;
    printf("enter a number :");
    scanf("%d", &num);

    pattern(num, 1, 1, 1);

    return 0;
}