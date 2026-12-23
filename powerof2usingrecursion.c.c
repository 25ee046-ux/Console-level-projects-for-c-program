#include <stdio.h>

int poweroftwo(int n)
{
    if (n <= 0)
        return 0;

    if (n == 1)
        return 1;

    if (n % 2 != 0)
        return 0;

    return poweroftwo(n / 2);
}

int main()
{
    int n;
    printf("enter a number :");
    scanf("%d", &n);

    if (poweroftwo(n))
        printf("true");
    else
        printf("false");

    return 0;
}

    

