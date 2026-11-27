#include <stdio.h>
int main(){
    int a[10],positive=0,negative=0,zero=0;
    printf("enter elements of an array:");
    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
        if(a[i]>0){
            positive++;
        }
        if(a[i]<0){
            negative++;
        }
        if(a[i]==0){
            zero++;
        }
    }
    printf("number of positive numbers:%d",positive);
    printf("number of positive numbers:%d",negative);
    printf("number of positive numbers:%d",zero);
}