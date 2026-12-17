
#include <stdio.h>

int main()
{
    int arr[] = { 5,10,2,4,3,9,8,7};
    int len = sizeof(arr)/sizeof(arr[0]);
    int i,j;
    for(i=0;i<len;i++){
        int min = i;
        for(j=i+1;j<len;j++){
            if(arr[j]<arr[min]){
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] =  temp;
    }
    for(i=0;i<len;i++){
        printf("%d",arr[i]);
    }
   
}