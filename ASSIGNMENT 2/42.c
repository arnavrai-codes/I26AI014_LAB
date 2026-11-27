#include <stdio.h>
int main(){
    for(int i=0;i<4;i++){
        for(int s=1;s<=3-i;s++){
            printf(" ");
        }
        for(int k=1;k<=(2*i)+1;k++){
            printf("*");
        }
        printf("\n");
    }
    for(int i=1;i<=3;i++){
        for(int s=1;s<=i;s++){
            printf(" ");
        }
        for(int k=1;k<=5-(2*(i-1));k++){
            printf("*");
        }
        printf("\n");
    }
}