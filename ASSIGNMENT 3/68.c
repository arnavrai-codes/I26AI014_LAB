#include <stdio.h>
struct book{
    char book_name[20];
    char author_name[20];
    int price;
};
void bookinfo(struct book b1);
int main(){
    struct book b1;
    printf("enter book name\n");
    fgets(b1.book_name,20,stdin);
    printf("enter author name\n");
    fgets(b1.author_name,20,stdin);
    printf("enter book price\n");
    scanf("%d",&b1.price);
    bookinfo(b1);
}
void bookinfo(struct book b1){
    printf("book info:\n");
    puts(b1.book_name);
    puts(b1.author_name);
    printf("%d",b1.price);
}