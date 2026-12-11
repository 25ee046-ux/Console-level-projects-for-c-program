
#include <stdio.h>

void  a(){
    int a,b;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a+b);
}
void  s(){
    int a,b;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a-b);
}
void  m(){
    int a,b;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a*b);
}

void  d(){
    int a,b;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("%d\n",a/b);
}
int main(){
     char n;


    while(1){
        printf("\nEnter choice (a, b, c, d, e): ");
        scanf(" %c", &n);

        if(n == 'e')
            break;

        switch(n)
        {
            case 'a':
                a();
                break;

            case 'b':
                s();
                break;

            case 'c':
                m();
                break;

            case 'd':
                d();
                break;

            default:
                printf("Invalid choice!\n");
        }
    }

    printf("Calculator exited!");
}