#include <stdio.h>
struct student{
    char st_name[20];
    int st_rollno;
    int marks;
};
int main(){
    int n;
    printf("enter number of students\n");
    scanf("%d",&n);
    struct student s;
    FILE *fp;
    fp=fopen("SVNIT STUDENTS.JAVA.txt","w");
    for(int i=0;i<n;i++){
        printf("enter student name\n");
        scanf("%s",s.st_name);
        printf("enter student roll number\n");
        scanf("%d",&s.st_rollno);
        printf("enter student marks\n");
        scanf("%d",&s.marks);
        fprintf(fp,"student name %s\nstudent roll number %d\nstudent marks %d\n",s.st_name,s.st_rollno,s.marks);
    }
    fclose(fp);
}