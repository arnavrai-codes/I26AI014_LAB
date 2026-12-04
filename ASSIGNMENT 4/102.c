#include <stdio.h>
int main(){
    int character=0,words=0,lines=0;
    char ch;
    FILE *fp;
    fp=fopen("102.txt","r");
    while(!feof(fp)){
        ch=getc(fp);
        if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z') ){
            character++;
        }
        if(ch==' '||ch=='\n'){
            words++;
        }
        if(ch=='\n'){
            lines++;
        }
    }
    printf("number of characters are %d\n",character);
    printf("number of words are %d\n",words+1);
    printf("number of lines are %d\n",lines+1);
}