#include <stdio.h>
int main(){
    int size;
    printf("enter size:");
    scanf("%d",&size);
    int a[size],_a[size],*ptr=a;
    printf("enter elements of array:");
    for(int i=0;i<size;i++){
        scanf("%d",ptr);
        if(i==(size-1)){
            break;
        }
        ptr++;
    }
    for(int i=0;i<size;i++){
        _a[i]=*ptr;
        ptr--;
        printf("%d\t",_a[i]);
    }
}