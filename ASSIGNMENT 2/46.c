#include <stdio.h>
int main(){
    int n;
    printf("enter no. of elements");
    scanf("%d",&n);
    int a[n];
    printf("enter elements");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int max=a[0],smax;
    for(int i=0;i<n;i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    for(int i=0;i<n;i++){
        if(a[i]!=max){
            smax=a[i];
            break;
        }
    }
    for(int i=0;i<n;i++){
        if(a[i]!=max && a[i]>smax ){
            smax=a[i];
        }
    }
    printf("max is %d and smax is %d",max,smax);
}