#include<stdio.h>
int main(){
    char name[100];
    int age;
    float percentage;
    printf("what is your name:");
    scanf("%[^\n]",&name);
    printf("how old are you:");
    scanf("%d",&age);
    printf("percentage gain in class 12th:");
    scanf("%f",&percentage);
    printf("name:%s \nage:%d \npercentage%2f ",name,age,percentage);
    
    return 0;



}