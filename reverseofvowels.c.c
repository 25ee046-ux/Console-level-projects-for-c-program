#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, j;
    char temp;

    printf("Enter a string: ");
    scanf("%s", str);

    i = 0;
    j = strlen(str) - 1;

    while(i < j)
    {
        if(str[i] != 'a' && str[i] != 'e' && str[i] != 'i' &&
           str[i] != 'o' && str[i] != 'u' &&
           str[i] != 'A' && str[i] != 'E' && str[i] != 'I' &&
           str[i] != 'O' && str[i] != 'U')
        {
            i++;
        }
        else if(str[j] != 'a' && str[j] != 'e' && str[j] != 'i' &&
                str[j] != 'o' && str[j] != 'u' &&
                str[j] != 'A' && str[j] != 'E' && str[j] != 'I' &&
                str[j] != 'O' && str[j] != 'U')
        {
            j--;
        }
        else
        {
            temp = str[i];
            str[i] = str[j];
            str[j] = temp;

            i++;
            j--;
        }
    }

    printf("Reversed vowels: %s", str);

    return 0;
}