#include <stdio.h>
int main (){
    int sum=0;
    int myarray[] = {2,5,555,66,44,585,522,5,52,52,52,52};
    int lengt = sizeof(myarray)/sizeof(myarray[0]);
    for (int i=0 ; i<lengt ; i++){
        sum = sum + myarray[i];
    }
    printf("%d",sum);
}