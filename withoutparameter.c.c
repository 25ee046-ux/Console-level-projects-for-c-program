
#include <stdio.h>

void add();
void sub();
void mul();
void div();

void  add(){
    int a,b;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a+b);
}
void  sub(){
    int a,b;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a-b);
}
void  mul(){
    int a,b;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a*b);
}

void  div(){
    int a,b;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a/b);
}
int main(){
    add();
    sub();
    mul();
    div();
    return 0;
}