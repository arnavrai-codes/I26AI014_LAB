#include <stdio.h>
int main(){
    int n,rem,sum=0;
    printf("enter number:");
    scanf("%d",&n);
    do{
        do{
            rem=n%10;
            sum=sum+rem;
            n=n/10;
        }
        while(n!=0);
        n=sum;
        sum=0;
    }
    while(n>9);
    printf("%d",n);
}