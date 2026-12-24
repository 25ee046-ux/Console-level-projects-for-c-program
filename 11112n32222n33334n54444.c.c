/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   for(int i=1;i<=5;i++){
       for(int j=1;j<=5;j++){
           if(i%2==1 && j==5){
               printf("%d",i+1);
           }
           else if(i%2==0 && j==1){
               printf("%d",i+1);
           }
           else{
               printf("%d",i);
           
       }
       }
   
       printf("\n");
   }
       return 0;
}