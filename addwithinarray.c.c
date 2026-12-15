#include <stdio.h>

int main()
{
   char a[5] = {2,5,8,-12,15};
   int i,sum=0;
   for(i=0;i<=4;i++){
       sum+=a[i];
   }
   printf("sum = %d",sum);
    return 0;
}