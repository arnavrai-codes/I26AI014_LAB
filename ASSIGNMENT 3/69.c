#include <stdio.h>
struct book{
    char book_name[20];
    char author_name[20];
    int price;
};
void bookinfo(struct book *sptr);
int main(){
    struct book b1;
    struct book *sptr;
    sptr=&b1;
    printf("enter book name\n");
    fgets(b1.book_name,20,stdin);
    printf("enter author name\n");
    fgets(b1.author_name,20,stdin);
    printf("enter book price\n");
    scanf("%d",&b1.price);
    bookinfo(sptr);
}
void bookinfo(struct book *sptr){
    printf("book info:\n");
    puts(sptr->book_name);
    puts(sptr->author_name);
    printf("%d",sptr->price);
}