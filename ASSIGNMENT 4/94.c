#include <stdio.h>
#include <string.h>
int main(){
    char st[50],*sptr,rev_st[50];
    printf("enter string\n");
    fgets(st,50,stdin);
    int len=strlen(st),i;
    len-=2;
    sptr=&st[len];
    for(i=0;i<=len;i++,sptr--){
        rev_st[i]=*sptr;
    }
    rev_st[i]='\0';
    puts(rev_st);
}
    