#include <stdio.h>
int main(){
    int mynumbers[10];
    
    for(int i=0;i<=9;i++){
        printf("enter %d value : ",i+1);
        scanf("%d",&mynumbers[i]);
    }
    for(int i=0;i<=9;i++){
        printf("the value is %d value \n",mynumbers[i]);
    }
}