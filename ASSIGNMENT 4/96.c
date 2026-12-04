#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main(){
    int n;
    printf("enter number of strings");
    scanf("%d",&n);
    char *st[n];
    for(int i=0;i<n;i++){
        st[i]=(char*)malloc(10*sizeof(char));
    }
    printf("enter strings\n");
    for(int i=0;i<n;i++){
        fgets(st[i],10,stdin);
    }
    printf("strings\n");
    for(int i=0;i<n;i++){
        puts(st[i]);
    }
    char *tamp=(char*)malloc(10*sizeof(char));
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(strcmp(st[j],st[j+1])>0){
                strcpy(tamp,st[j]);
                strcpy(st[j],st[j+1]);
                strcpy(st[j+1],tamp);
            }
        }
    }
    printf("sorted strings\n");
    for(int i=0;i<n;i++){
        puts(st[i]);
    }
}