#include <stdio.h>
#include <string.h>
int main(){
    char st[50],*ptr;
    int count=0;
    printf("enter string\n");
    fgets(st,50,stdin);
    ptr=&st[0];
    for(int i=0;i<(strlen(st)-1);i++,ptr++){
        switch(*ptr){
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
    printf("number of vowels is %d",count);
}