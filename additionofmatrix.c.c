#include <stdio.h>

int main()
{
    int m,n;
    int i,j;
    printf("enter the value of m and n");
    scanf("%d%d",&m,&n);
    int a[m][n] , b[m][n] , sum[m][n];
    printf("enter 1 st matrix\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
      printf("enter 2 nd matrix\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            sum[i][j] = a[i][j] + b[i][j];
           
        }
    }
    printf("sum of 2 matrixes\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
           printf(" %d",sum[i][j]);
        }
          printf("\n");
    }
    return 0;
}
    
