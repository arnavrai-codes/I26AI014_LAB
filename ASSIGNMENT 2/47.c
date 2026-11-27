#include <stdio.h>
int main(){
    int a[10],b[10],s[10];
    printf("enter elements of first array");
    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    printf("enter elements of second array");
    for(int i=0;i<10;i++){
        scanf("%d",&b[i]);
    }
    for(int i=0;i<10;i++){
        s[i]=a[i]+b[i];
        printf("%d\t",s[i]);
    }
}