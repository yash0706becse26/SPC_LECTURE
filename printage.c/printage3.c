 #include <stdio.h>
int main(){
    char name[100];
    int age;
    float salary;
    printf(" what is your name:");
    scanf("%[^\n],&name");
    printf(" enter your age:");
    scanf("%d",&age);
    printf(" enter your salary:");
    scanf("%f",&salary);


    printf("employee name is %s \nand his age is %d \n and his salary is %2f",name,age,salary);
    return 0;

}