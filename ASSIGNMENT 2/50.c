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
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
        if(a[j]>a[j+1]){
            temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
}