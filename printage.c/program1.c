#include<stdio.h>
int main(){
    float english , mathematics , computerscience , total , avg;
    printf("enter english marks :");
    scanf("%f",&english);

    printf("enter mathematics marks :");
    scanf("%f",&mathematics);

    printf("enter computerscience mark :");
    scanf("%f",&computerscience);
    
    total = english + mathematics + computerscience;
    avg = total/3;
    printf("\n  result ");
    printf("total marks = %2f\n",total);
    printf("avg marks = %2f\n",avg );

    return 0;

}
