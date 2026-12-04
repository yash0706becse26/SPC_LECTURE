#include <stdio.h>
int main (){
    int n,count=0;
    scanf("%d",&n);
    while(n>0){
        count = count+(n&1);
        n = n>>1;
    }
    printf("%d",count); 
}