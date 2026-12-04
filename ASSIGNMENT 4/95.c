#include <stdio.h>
struct employee{
    int emp_no;
    char emp_name[20];
    int emp_pay;
};
int main(){
    struct employee *sptr,employ[50];
    int n;
    printf("enter number of employee\n");
    scanf("%d",&n);
    sptr=&employ[0];
    for(int i=0;i<n;i++,sptr++){
        printf("enter number of employee number\n");
        scanf("%d",&sptr->emp_no);
        printf("enter number of employee name\n");
        scanf("%s",sptr->emp_name);
        printf("enter number of employee pay\n");
        scanf("%d",&sptr->emp_pay);
    }
    sptr=&employ[0];
    for(int i=0;i<n;i++,sptr++){
        printf("employee number=%d\n",sptr->emp_no);
        printf("employee name=%s\n",sptr->emp_name);
        printf("employee pay=%d\n",sptr->emp_pay);  
    }
}