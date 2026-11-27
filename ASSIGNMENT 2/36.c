#include <stdio.h>
int main(){
    for(int i=0;i<5;i++){
        for(char j='A';j<='A'+i;j++){
            printf("%c",j);
        }
        printf("\n");
    }
    return 0;
}