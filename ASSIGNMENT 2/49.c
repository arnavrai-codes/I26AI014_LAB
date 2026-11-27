#include <stdio.h>
int main(){
    int n;
    printf("enter size:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n-1;i++){
        int min=a[i],loc;
        for(int j=i;j<n;j++){
            if(a[j]<min){
                min=a[j];
                loc=j;
            }
        }
        a[loc]=a[i];
        a[i]=min;
    }
    for(int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
}