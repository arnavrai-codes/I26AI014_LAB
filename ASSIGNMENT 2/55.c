#include <stdio.h>
int main(){
    int a[3][3],b[3][3],s[3][3];
    printf("enter elements of 1st array");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("enter elements of 2nd array");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            s[i][j]=a[i][j]+b[i][j];
            printf("%d\t",s[i][j]);
        }
        printf("\n");
    }
}