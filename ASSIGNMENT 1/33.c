#include <stdio.h>
int main(){
    int n;
    printf("enter number of elements");
    scanf("%d",&n);
    int a[n];
    printf("enter elements");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int max=a[0],min=a[0];
    for(int i=0;i<n;i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    for(int i=0;i<n;i++){
        if(a[i]<min){
            min=a[i];
        }
    }
    printf("maximmum is %d and minimum is %d",max ,min);
}