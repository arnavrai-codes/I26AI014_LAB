#include <stdio.h>
int main(){
    int n,flag=0,i;
    printf("enter n:");
    scanf("%d",&n);
    for(i=2;(i<n&&flag==0);i++){
        if(n%i==0){
           flag=1;
        }
    }
    if(flag=0){
        printf("number is prime");
    }
    if(flag=1){
        printf("number is composite");
    }
}