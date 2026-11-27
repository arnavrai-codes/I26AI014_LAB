#include <stdio.h>
int main(){
    int a[3][3],b[3][3],m[3][3];
    printf("enter elements of first array:");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("enter elements of second array:");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            m[i][j]=0;
            for(int k=0;k<3;k++){
                m[i][j]=m[i][j]+(a[i][k]*b[k][j]);
            }
            printf("%d\t",m[i][j]);
        }
        printf("\n");
    }
}