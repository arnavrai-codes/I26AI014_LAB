#include <stdio.h>
struct student
{
    char name[20];
    int rollno;
    float cgpa;
};
int main(){
    struct student s;
    printf("enter student name\n");
    scanf("%s",s.name);
    printf("enter student roll no\n");
    scanf("%d",&s.rollno);
    printf("enter student cgpa\n");
    scanf("%f",&s.cgpa);
    FILE *fp;
    fp=fopen("SVNITSTUDENT.DAT","a");
    fprintf(fp,"\nstudent name %s\nstudent roll no %d\nstudent cgpa %f",s.name,s.rollno,s.cgpa);
    fclose(fp);
}