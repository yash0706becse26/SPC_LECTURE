#include <stdio.h>
int sum(int a,int b){
    printf("%d",a+b);
}
int main (){
    int n=1;
    switch(n){
        case 1:
           sum(40,50);
           break;
        default:
           printf("pls enter correct chose");
    }
}