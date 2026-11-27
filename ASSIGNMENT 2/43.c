#include <stdio.h>
int main(){
    int a[10],sum=0;
    printf("enter elements of an array:");
    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    printf("sum of elements is:%d",sum);
} 