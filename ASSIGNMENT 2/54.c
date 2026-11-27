#include <stdio.h>
int main(){
    int a[3][3],t[3][3];
    printf("enter elements");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            t[j][i]=a[i][j];
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d\t", t[i][j]);
        }
        printf("\n");
    }
}