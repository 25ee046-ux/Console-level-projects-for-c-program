#include <stdio.h>

int fib(int n){
    if(n<=1){
        return 1;
    }
    return n*fib(n -1 );
}
int main(){
    int num;
    printf("enter a number : ");
    scanf("%d",&num);
    printf("%d",fib(num));
    return 0;
}

    

