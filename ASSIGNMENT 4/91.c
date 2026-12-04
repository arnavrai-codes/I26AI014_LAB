#include <stdio.h>
int main(){
    int n;
    printf("enter number:");
    scanf("%d",&n);
    int *ptr=&n;
    int sq,cube;
    sq=(*ptr)*(*ptr);
    cube=(*ptr)*(*ptr)*(*ptr);
    printf("square and cube of %d is %d and %d",n,sq,cube);
}