#include <stdio.h>
int main (){
    int sum=0;
    int myarray[] = {2,5,555,66,44,585,522,5,52,52,52,52};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    int max = myarray[0];
    for ( int i=0 ; i<length ; i++){
        if(max <myarray[i]){
        max = myarray[i];
        }
    }
    printf("%d",max);
}