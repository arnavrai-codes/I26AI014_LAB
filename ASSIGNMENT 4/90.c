#include <stdio.h>
int main(){
    char st[50],*stp;
    printf("enter string");
    fgets(st,50,stdin);
    stp=st;
    int inspace=0,exspace=0;
    for(int i=0;*stp!='\n';stp++){
        inspace++;
        if(*stp==' '){
            continue;
        }
        exspace++;
    }
    printf("length including space= %d and length excluding space= %d",inspace,exspace);
}