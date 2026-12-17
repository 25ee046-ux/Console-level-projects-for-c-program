/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int arr[9] = {1,9,2,8,3,7,4,6,5};
    int target = 0;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        if(target == arr[i]){
            printf("found");
            return 0;
        }
        
    printf("not found");
    return 0;
    }
}

