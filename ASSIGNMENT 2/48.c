#include <stdio.h>
int main(){
    int a[10],b[10],temp;
    printf("enter elements of first array");
    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    printf("enter elements of second array");
    for(int i=0;i<10;i++){
        scanf("%d",&b[i]);
    }
    for(int i=0;i<10;i++){
        temp=a[i];
        a[i]=b[i];
        b[i]=temp;
    }
    for(int i=0;i<10;i++){
        printf("%d\t",a[i]);
        printf("%d\n",b[i]);
    }
}