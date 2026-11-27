#include <stdio.h>
int main(){
    int n;
    printf("enter size of array");
    scanf("%d",&n);
    int a[n],key,count=0;
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("enter key element");
    scanf("%d",&key);
    for(int i=0;i<n;i++){
        if(a[i]==key){
            count++;
        }
    }
    printf("key element %d occured %d times",key,count);
}