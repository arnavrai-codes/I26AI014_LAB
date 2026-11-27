#include <stdio.h>
int main(){
    int a[10],even=0,odd=0;
    printf("enter elements of an array:");
    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
        if(a[i]%2==0){
            even++;
        }
        else{
            odd++;
        }
    }
    printf("no of even numbers:%d",even);
    printf("\n");
    printf("no of odd numbers:%d",odd);
}