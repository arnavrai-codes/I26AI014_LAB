#include <stdio.h>
int main(){
    int n;
    printf("enter number of elemnts");
    scanf("%d",&n);
    int a[n],temp;
    printf("enter elements");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n/2;i++){
        temp=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=temp;
    }
    for(int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }

}