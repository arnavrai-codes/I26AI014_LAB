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
    int *ptr=&a[0];
    for(int i=0;i<n;i++){
        if(a[i]>*ptr){
            ptr=&a[i];
        }
    }
    printf("max element is:%d\n",*ptr);
}