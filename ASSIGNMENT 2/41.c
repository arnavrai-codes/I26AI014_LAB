#include <stdio.h>
int main(){
    for(int i=0;i<4;i++){
            for(int s=1;s<=3-i;s++){
                printf(" ");
            }
            for(int k=1;k<=i+1;k++){
                printf("%d",k);
            }
            for(int d=i;d>0;d--){
                printf("%d",d);
            }
        printf("\n");
    }
}
