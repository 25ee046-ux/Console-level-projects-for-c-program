#include <stdio.h>

int main()
{
    int c[3] = {3,0,1};
    int a=0,b;
    int n = 3;
    for(int i=0;i<n;i++){
        a+=c[i];
    }
    b=n*(n+1)/2;
    printf("missing number = %d",b-a);
    return 0;
    
}
