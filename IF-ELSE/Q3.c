#include<stdio.h>
int main (){
    int marks,income;
    scanf("%d %d",&marks,&income);
    if(marks>=90 && income<=300000){
        printf("Full Scholarship");
    }else if(marks >=75 && income<=500000){
        printf("Half Scholarship");
    }else{
        printf("No Scholarship");
    }
}