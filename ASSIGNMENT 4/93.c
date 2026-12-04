#include <stdio.h>
#include <string.h>
int main(){
   char st[100],*sptr;
   int count;
   printf("enter string\n");
   fgets(st,100,stdin);
   sptr=st;
   for(int i=0;i<(strlen(st)-1);i++,sptr++){
      switch(*sptr){
         case ' ':
         case '.':
         case ',':
         case '\n':count++;
         break;
      }
   }
   printf("total number of words are %d.",count);
}