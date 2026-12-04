#include <stdio.h>
int main (){
    int num,sum,first,last;
    printf(" enter any 4 digit number :");
    scanf("%d",&num);
    last = num%10;
    first = num/1000;
    sum=first+last;
    printf("sum of first and last digit of 4 digit no. is :%d",sum);
    return 0;
}