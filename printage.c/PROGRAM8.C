#include <stdio.h>
int main(){
    char name[100];
    char course[100];
    int age,roll_number;
    printf(" WHAT IS YOUR NAME   :");
    scanf("%[^\n]",&name);
    printf(" HOW OLD ARE YOU   :");
    scanf("%d",&age);
    printf(" IN WHICH COURSE ARE YOU SYUDY   :");
    scanf("%s",&course);
    printf(" WRITE YOUR ROLL NUMBER   :");
    scanf("%d",&roll_number);



    printf("\n------------------------------\n");
    printf("FUL NAME   :%s\n",name);
    printf("AGE        :%d\n",age);
    printf("COURSE     :%s\n",course);
    printf("ROLL NUMBER:%d\n",roll_number);
    printf("THANKYOU FOR SHARE YOUR INFORMATION");
    return 0;
}