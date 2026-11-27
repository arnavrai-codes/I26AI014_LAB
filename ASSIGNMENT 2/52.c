#include <stdio.h>
int main(){
    int a[3][3],max=a[0][0],min=a[0][0];
    printf("enter elements");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(a[i][j]>max){
                max=a[i][j];
            }
            if(a[i][j]<min){
                min=a[i][j];
            }
        }
    }  
    printf("maximum is %d and minimmum is %d",max,min); 
}