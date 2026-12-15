#include <stdio.h>

int main()
{
   int a[10] = {2,5,8,12,15,7,6,9,14};
   int i,even=0,odd=0;
   for(i=0;i<=9;i++){
       if(a[i]%2==0){
           even++;
       }
       else{
           odd++;
   }
   }
   printf("even numbers = %d\n",even);
   printf("odd numbers = %d",odd);
    return 0;
}