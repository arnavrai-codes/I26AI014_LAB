#include <stdio.h>
int main(){
    for(int i=0;i<5;i++){
        for(int j=1;j<=1+i;j++){
            printf("*");
        }
        printf("\n");
    }
}