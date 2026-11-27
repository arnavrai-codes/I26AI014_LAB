#include <stdio.h>
int main(){
    int a[3][3],sum=0;
    printf("enter elements");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            sum=sum+a[i][j];
        }
        printf("sum of elements of row %d is %d\n",i+1,sum);
        sum=0;
    }
}