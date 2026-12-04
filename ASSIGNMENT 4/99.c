#include <stdio.h>
int main(){
    FILE *fp;
    fp=fopen("text.txt","r");
    int count=0;
    while(!feof(fp)){
        switch(getc(fp)){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':count++;
            break;
        }
    }
    printf("vowels=%d",count);
    fclose(fp);
}