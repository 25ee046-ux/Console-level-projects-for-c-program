

#include <stdio.h>
void add(int a,int b);
void sub(int a,int b);
void mul(int a,int b);
void div(int a,int b);

void add(int a,int b){
    printf("%d\n",a+b);
}
void sub(int a,int b){
    printf("%d\n",a-b);
}
void mul(int a,int b){
    printf("%d\n",a*b);
}
void div(int a,int b){
    printf("%d\n",a/b);
}
int main(){
    int x,y;
    printf("enter two numbers:");
    scanf("%d %d",&x,&y);
    add(x,y);
    sub(x,y);
    mul(x,y);
    div(x,y);
}