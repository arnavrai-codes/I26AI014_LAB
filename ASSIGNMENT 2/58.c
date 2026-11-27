#include <stdio.h>
int main(){
    int n;
    printf("enter size of array:");
    scanf("%d",&n);
    int a[n],target,flag=0;
    printf("enter elements of array");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("enter target element:");
    scanf("%d",&target);
    int i;
    for(i=0;i<n;i++){
        if(a[i]==target){
            flag=1;
            break;
        }
    }
    if(flag==1){
         printf("element %d found at index %d",target,i+1);
    }
    else{
        printf("element %d not found",target);
    }
}