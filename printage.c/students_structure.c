#include <stdio.h>
struct student{
    int rollno;
    char studentname[50];
};
int main(){
    struct student s1;
    printf("enter your roll no:");
    scanf("%d",&s1.rollno);
    while(getchar()!='\n');
    printf("enter your name:");
    fgets(s1.studentname,sizeof(s1.studentname),stdin);
    printf("the student name is %s and its rolll no is %d ",s1.studentname,s1.rollno);
    return 0;
    
}