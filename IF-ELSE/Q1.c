#include<stdio.h>
int main (){
    int age,permit;
    printf("Enter Age and Permit :");
    scanf("%d %d",&age,&permit);
    if(age<18){
        printf("Not Eligible");
    }else if(age<=20){
        if(permit==1){
            printf("Eligible with learner permit");
        }else{
            printf("Learner permit required");
        }
    }else{
        printf("Directly eligible");
    }
    return 0;
}