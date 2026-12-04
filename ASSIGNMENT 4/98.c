#include <stdio.h>
#include <stdlib.h>
int main(){
    int *m1[3],*m2[3],*m[3];
    for(int i=0;i<3;i++){
        m1[i]=(int*)malloc(3*sizeof(int));
        m2[i]=(int*)malloc(3*sizeof(int));
        m[i]=(int*)malloc(3*sizeof(int));
    }
    printf("enter first matrix\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",*(m1+i)+j);
        }
    }
    printf("first matrix\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
           printf("%d\t",*(*(m1+i)+j));
        } 
         printf("\n");  
    }
    printf("enter second matrix\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",*(m2+i)+j);
        }
    }
    printf("second matrix\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
           printf("%d\t",*(*(m2+i)+j));
        } 
         printf("\n");  
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            *(*(m+i)+j)=0;
            for(int k=0;k<3;k++){
                *(*(m+i)+j)=*(*(m+i)+j)+(*(*(m1+i)+k) * *(*(m2+k)+j));
            }
        }
    }
    printf("result matrix\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
           printf("%d\t",*(*(m+i)+j));
        } 
         printf("\n");  
    }
}
