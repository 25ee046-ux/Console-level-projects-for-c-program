
#include <stdio.h>

int main()
{
    int arr[] = { 5,10,2,4,3,9,8,7};
    int len = sizeof(arr)/sizeof(arr[0]);
    int i,j;
    for(i=0;i<len;i++){
        for(j=0;j<len-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        
        
        }
    }
    for(i=0;i<len;i++){
        printf("%d ",arr[i]);
    }
   
}