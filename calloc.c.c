#include<stdlib.h>
#include<stdio.h>
int main(){
    int *arr ,n = 5 ,i;
    printf(" enter the elements = %d\n",n);
    arr = (int*) malloc(n * sizeof(int));
    if(arr == NULL){
        printf("memory not alllocated");
        exit(0);
    }
    else{
        printf(" memory is allocated\n");
        for(int i=0;i<n;i++){
            arr[i] = i+1;
        }
    printf("the elements are:\t");
        for(int i=0;i<n;i++){
            printf("%d",arr[i]);
        }
    }
    return 0;
}